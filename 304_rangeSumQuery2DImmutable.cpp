#include <vector>
#include <iostream>
using namespace std;

class Solution304 {
public:
    Solution304(const vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        // 预处理二维前缀和，额外预留一行一列简化边界处理
        prefix_sum.assign(m + 1, vector<int>(n + 1, 0));
        for (int i = 1;i <= m;i++) {
            for (int j = 1;j <= n;j++) {
                prefix_sum[i][j] = prefix_sum[i - 1][j] + prefix_sum[i][j - 1]
                    - prefix_sum[i - 1][j - 1] + matrix[i - 1][j - 1];
            }
        }
    }

    int sumRegion(int row1, int col1, int row2, int col2) {
        // 通过容斥原理得到目标矩形区域的元素和
        return prefix_sum[row2 + 1][col2 + 1]
            - prefix_sum[row1][col2 + 1]
            - prefix_sum[row2 + 1][col1]
            + prefix_sum[row1][col1];
    }

private:
    vector<vector<int>> prefix_sum;
};

//int main() {
//	vector<vector<int>> matrix = {
//		{3, 0, 1, 4, 2},
//		{5, 6, 3, 2, 1},
//		{1, 2, 0, 1, 5},
//		{4, 1, 0, 1, 7},
//		{1, 0, 3, 0, 5}
//	};
//	Solution304 solution(matrix);
//	cout << solution.sumRegion(2, 1, 4, 3) << endl;
//	cout << solution.sumRegion(1, 1, 2, 2) << endl;
//	cout << solution.sumRegion(1, 2, 2, 4) << endl;
//	return 0;
//}
