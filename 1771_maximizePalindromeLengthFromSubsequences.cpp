#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution1771 {
public:
    int longestPalindrome(string word1, string word2) {
        string s = word1 + word2;
        int n = s.size(), m = word1.size();
        vector<vector<int>> dp(n, vector<int>(n, 0));

        // 拼接后求每个区间的最长回文子序列长度
        for (int i = 0;i < n;i++) {
            dp[i][i] = 1;
        }
        for (int len = 2;len <= n;len++) {
            for (int i = 0;i + len <= n;i++) {
                int j = i + len - 1;
                if (s[i] == s[j]) {
                    dp[i][j] = (i + 1 < j ? dp[i + 1][j - 1] : 0) + 2;
                } else {
                    dp[i][j] = max(dp[i + 1][j], dp[i][j - 1]);
                }
            }
        }

        // 首尾分别来自两个单词，才能保证回文串至少各取一个字符
        int ans = 0;
        for (int i = 0;i < m;i++) {
            for (int j = m;j < n;j++) {
                if (s[i] == s[j]) {
                    ans = max(ans, dp[i][j]);
                }
            }
        }
        return ans;
    }
};

//int main() {
//	Solution1771 solution;
//	string word1 = "cacb", word2 = "c";
//	cout << solution.longestPalindrome(word1, word2) << endl;
//	word1 = "ab";
//	word2 = "ab";
//	cout << solution.longestPalindrome(word1, word2) << endl;
//	word1 = "aa";
//	word2 = "bb";
//	cout << solution.longestPalindrome(word1, word2) << endl;
//	return 0;
//}
