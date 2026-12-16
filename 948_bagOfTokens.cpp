#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution948 {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        sort(tokens.begin(), tokens.end());
        int n = tokens.size();
        int left = 0, right = n - 1;
        int score = 0, max_score = 0;
        // 只要还有令牌，且能换分或有分可换能量就继续
        while (left <= right && (power >= tokens[left] || score > 0)) {
            // 1. 用最小令牌正面朝上尽可能换分
            while (left <= right && power >= tokens[left]) {
                power -= tokens[left];
                score++;
                left++;
                max_score = max(max_score, score);
            }
            // 2. 无法换分时用最大令牌背面朝上换能量
            if (left <= right && score > 0) {
                power += tokens[right];
                score--;
                right--;
            }
        }
        return max_score;
    }
};

//int main() {
//	vector<int> tokens = {100, 200, 300, 400};
//	int power = 200;
//	Solution948 solution;
//	cout << solution.bagOfTokensScore(tokens, power) << endl;
//	return 0;
//}
