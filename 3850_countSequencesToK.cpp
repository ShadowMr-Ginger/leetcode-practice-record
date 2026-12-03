#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution3850 {
public:
    int countSequences(vector<int>& nums, int k) {
        int n = nums.size();
        long long cnt0 = 0, cnt1 = 0;
        vector<int> a;
        // 0 和 1 单独统计，其余只保留能整除 k 的数（不整除 k 的数不可能出现在答案中）
        for (int i = 0;i < n;i++) {
            if (nums[i] == 0) cnt0++;
            else if (nums[i] == 1) cnt1++;
            else if (k % nums[i] == 0) a.push_back(nums[i]);
        }
        // k 为 0 时，只要子序列中至少含一个 0
        if (k == 0) {
            long long ans = (qpow(2, cnt0) - 1 + mod) % mod * qpow(2, n - cnt0) % mod;
            return (int)ans;
        }
        // dp[p]：已遍历的数中乘积为 p 的子序列个数，p 一定是 k 的约数，状态数很少
        unordered_map<long long, long long> dp;
        for (int x : a) {
            auto old = dp; // 用快照转移，保证每个元素最多被选一次
            for (auto& kv : old) {
                if ((k / kv.first) % x == 0) {
                    dp[kv.first * x] = (dp[kv.first * x] + kv.second) % mod;
                }
            }
            dp[x] = (dp[x] + 1) % mod; // 当前元素单独作为一个新子序列
        }
        // 1 任选子集都不改变乘积，方案数乘 2^cnt1
        long long ans = dp[k] % mod * qpow(2, cnt1) % mod;
        // k 为 1 时还要补上全部由 1 组成的非空子序列
        if (k == 1) {
            ans = (ans + qpow(2, cnt1) - 1 + mod) % mod;
        }
        return (int)ans;
    }

private:
    const long long mod = 1e9 + 7;
    // 快速幂
    long long qpow(long long b, long long e) {
        long long r = 1;
        b %= mod;
        while (e > 0) {
            if (e & 1) r = r * b % mod;
            b = b * b % mod;
            e >>= 1;
        }
        return r;
    }
};

//int main() {
//	Solution3850 s;
//	vector<int> nums1 = {2, 4, 6, 3};
//	cout << s.countSequences(nums1, 12) << endl; // {2,6} 与 {4,3}，输出 2
//	vector<int> nums2 = {1, 2, 1, 4};
//	cout << s.countSequences(nums2, 4) << endl; // {4} 搭配任意个 1，输出 4
//	vector<int> nums3 = {0, 1, 2};
//	cout << s.countSequences(nums3, 0) << endl; // 所有含 0 的子序列，输出 4
//	return 0;
//}
