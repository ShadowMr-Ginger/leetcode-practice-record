#include <iostream>
#include <vector>

using namespace std;

class Solution3193 {
public:
    int numberOfPermutations(int n, int k) {
        const int mod = 1000000007;
        vector<int> dp(k + 1, 0), ndp(k + 1, 0);
        dp[0] = 1;

        // dp[j] 表示当前用 i 个数恰好组成 j 个逆序对的排列数
        for (int i = 2;i <= n;i++) {
            int prefix = 0;
            // 新加入第 i 个数最多贡献 i-1 个逆序对，转移是长度为 i 的滑动窗口
            for (int j = 0;j <= k;j++) {
                prefix += dp[j];
                if (prefix >= mod) {
                    prefix -= mod;
                }
                if (j >= i) {
                    prefix -= dp[j - i];
                    if (prefix < 0) {
                        prefix += mod;
                    }
                }
                ndp[j] = prefix;
            }
            dp = ndp;
        }
        return dp[k];
    }
};

//int main() {
//	Solution3193 solution;
//	cout << solution.numberOfPermutations(3, 1) << endl;
//	cout << solution.numberOfPermutations(3, 2) << endl;
//	return 0;
//}
