#include <iostream>
#include <vector>
using namespace std;

class Solution3811 {
public:
    int numberOfAlternatingXORPartitions(vector<int>& nums) {
        int n = nums.size();
        const long long MOD = 1e9 + 7;
        // 前缀异或，pre[i] 为 nums[0..i-1] 的异或值
        vector<int> pre(n + 1, 0);
        for (int i = 0;i < n;i++) {
            pre[i + 1] = pre[i] ^ nums[i];
        }
        // dp[i][j][d]：前缀 [0,i) 的合法划分，且最后一段为 [j,i)
        // d=0 表示最后一段异或值小于前一段，d=1 表示大于前一段
        vector<vector<vector<long long>>> dp(n + 1, vector<vector<long long>>(n + 1, vector<long long>(2, 0)));
        for (int i = 2;i <= n;i++) {
            for (int j = 1;j < i;j++) {
                int last = pre[i] ^ pre[j];
                for (int k = 0;k < j;k++) {
                    int prev = pre[j] ^ pre[k];
                    // 异或值相等无法构成交替，直接跳过
                    if (prev == last) {
                        continue;
                    }
                    int d = prev < last ? 1 : 0;
                    if (k == 0) {
                        // 前一段是首段，两种方向都可以作为起点
                        dp[i][j][d] = (dp[i][j][d] + 1) % MOD;
                    } else {
                        // 上一段的比较方向必须与本次相反
                        dp[i][j][d] = (dp[i][j][d] + dp[j][k][1 - d]) % MOD;
                    }
                }
            }
        }
        // 整段单独作为一段也算一种划分
        long long ans = 1;
        for (int j = 1;j < n;j++) {
            ans = (ans + dp[n][j][0] + dp[n][j][1]) % MOD;
        }
        return (int)ans;
    }
};

//int main() {
//	Solution3811 s;
//	vector<int> nums = {1, 2, 3};
//	cout << s.numberOfAlternatingXORPartitions(nums) << endl;
//	vector<int> nums2 = {1, 1};
//	cout << s.numberOfAlternatingXORPartitions(nums2) << endl;
//	return 0;
//}
