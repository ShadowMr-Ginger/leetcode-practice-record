#include <iostream>
#include <vector>
#include <string>
#include <climits>
#include <cctype>

using namespace std;

class Solution748 {
public:
    string shortestCompletingWord(string licensePlate, vector<string>& words) {
        // 1. 统计车牌中各字母出现次数（只数字母，忽略大小写）
        int target[26] = {0};
        for (char c : licensePlate) {
            if (isalpha(c)) {
                target[tolower(c) - 'a']++;
            }
        }
        string ans;
        int min_len = INT_MAX;
        for (string& word : words) {
            // 2. 统计当前单词的字母次数
            int cnt[26] = {0};
            for (char c : word) {
                cnt[c - 'a']++;
            }
            // 3. 判断单词是否覆盖车牌中的所有字母
            bool ok = true;
            for (int i = 0;i < 26;i++) {
                if (cnt[i] < target[i]) {
                    ok = false;
                    break;
                }
            }
            // 4. 能覆盖且长度更短则更新答案（同长度保留先出现的）
            if (ok && (int)word.size() < min_len) {
                min_len = word.size();
                ans = word;
            }
        }
        return ans;
    }
};

//int main() {
//	Solution748 s;
//	cout << s.shortestCompletingWord("1s3 PSt", {"step", "steps", "stripe", "stepple"}) << endl;  // 输出 steps
//	cout << s.shortestCompletingWord("1s3 456", {"looks", "pest", "stew", "show"}) << endl;       // 输出 pest
//	return 0;
//}
