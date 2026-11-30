#include <iostream>
#include <vector>
#include <climits>

using namespace std;

class Solution2523 {
public:
    vector<int> closestPrimes(int left, int right) {
        // 1. 埃氏筛预处理出 1~right 内所有素数
        vector<bool> is_prime(right + 1, true);
        if (right >= 0) is_prime[0] = false;
        if (right >= 1) is_prime[1] = false;
        for (int i = 2;i * i <= right;i++) {
            if (!is_prime[i]) continue;
            for (int j = i * i;j <= right;j += i) {
                is_prime[j] = false;
            }
        }
        // 2. 收集区间内的素数
        vector<int> primes;
        for (int i = left;i <= right;i++) {
            if (is_prime[i]) primes.push_back(i);
        }
        // 3. 差最小的素数对一定是相邻素数，直接线性扫描
        vector<int> result = {-1, -1};
        int min_diff = INT_MAX;
        for (int i = 1;i < (int)primes.size();i++) {
            int diff = primes[i] - primes[i - 1];
            if (diff < min_diff) {
                min_diff = diff;
                result = {primes[i - 1], primes[i]};
            }
        }
        return result;
    }
};

//int main() {
//	Solution2523 s;
//	vector<int> result = s.closestPrimes(10, 19);
//	cout << result[0] << " " << result[1] << endl;	// 输出 11 13
//	vector<int> result2 = s.closestPrimes(4, 6);
//	cout << result2[0] << " " << result2[1] << endl;	// 输出 -1 -1
//	return 0;
//}
