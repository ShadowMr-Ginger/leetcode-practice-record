#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution1684 {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        // 标记 allowed 中出现过的字符
        bool flag[26] = {false};
        for (int i = 0;i < allowed.size();i++) {
            flag[allowed[i] - 'a'] = true;
        }
        int count = 0;
        // 逐个单词检查，若含有 allowed 之外的字符则不一致
        for (int i = 0;i < words.size();i++) {
            bool consistent = true;
            for (int j = 0;j < words[i].size();j++) {
                if (!flag[words[i][j] - 'a']) {
                    consistent = false;
                    break;
                }
            }
            if (consistent) {
                count++;
            }
        }
        return count;
    }
    //int main() {
    //	Solution1684 s;
    //	string allowed = "ab";
    //	vector<string> words = {"ad", "bd", "aaab", "baa", "badab"};
    //	cout << s.countConsistentStrings(allowed, words) << endl; // 输出 2
    //	return 0;
    //}
};
