#include <iostream>
#include <vector>

using namespace std;

class Solution1351 {
public:
    int countNegatives(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int count = 0;
        int row = 0;
        int col = n - 1;
        // 从右上角开始，利用行列均非递增的性质
        while (row < m && col >= 0) {
            if (grid[row][col] < 0) {
                // 当前为负，则该列下方全为负，统计后左移一列
                count += m - row;
                col--;
            } else {
                // 当前非负，下移一行
                row++;
            }
        }
        return count;
    }
};

//int main() {
//	Solution1351 s;
//	vector<vector<int>> grid = {{4,3,2,-1},{3,2,1,-1},{1,1,-1,-2},{-1,-1,-2,-3}};
//	cout << s.countNegatives(grid) << endl;
//	return 0;
//}
