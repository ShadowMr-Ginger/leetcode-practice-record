#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class Solution3239 {
public:
    int minFlips(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int row_flips = 0;
        int col_flips = 0;

        // 统计让所有行都成为回文所需的最少翻转次数
        for (int i = 0;i < m;i++) {
            for (int j = 0;j < n / 2;j++) {
                if (grid[i][j] != grid[i][n - 1 - j]) {
                    row_flips++;
                }
            }
        }

        // 统计让所有列都成为回文所需的最少翻转次数
        for (int i = 0;i < m / 2;i++) {
            for (int j = 0;j < n;j++) {
                if (grid[i][j] != grid[m - 1 - i][j]) {
                    col_flips++;
                }
            }
        }

        // 行回文或列回文满足其一即可
        return min(row_flips, col_flips);
    }
};

//int main() {
//	vector<vector<int>> grid1 = {{1, 0, 0}, {0, 0, 0}, {0, 0, 1}};
//	vector<vector<int>> grid2 = {{0, 1}, {0, 1}, {0, 0}};
//	Solution3239 solution;
//	cout << solution.minFlips(grid1) << endl;
//	cout << solution.minFlips(grid2) << endl;
//	return 0;
//}
