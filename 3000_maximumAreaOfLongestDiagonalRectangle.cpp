#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution3000 {
public:
    int areaOfMaxDiagonal(vector<vector<int>>& dimensions) {
        int n = dimensions.size();
        int max_diagonal = 0, max_area = 0;
        for (int i = 0;i < n;i++) {
            int l = dimensions[i][0], w = dimensions[i][1];
            // 对角线平方避免开根号，比较结果等价
            int diagonal = l * l + w * w;
            int area = l * w;
            // 对角线更长则直接更新，相等时取面积更大的
            if (diagonal > max_diagonal) {
                max_diagonal = diagonal;
                max_area = area;
            } else if (diagonal == max_diagonal) {
                max_area = max(max_area, area);
            }
        }
        return max_area;
    }
};

//int main() {
//	Solution3000 s;
//	vector<vector<int>> dimensions = {{9, 3}, {8, 6}};
//	cout << s.areaOfMaxDiagonal(dimensions) << endl;
//	vector<vector<int>> dimensions2 = {{3, 4}, {4, 3}};
//	cout << s.areaOfMaxDiagonal(dimensions2) << endl;
//	return 0;
//}
