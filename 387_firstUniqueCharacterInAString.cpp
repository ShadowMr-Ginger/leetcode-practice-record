#include <iostream>
#include <string>

using namespace std;

class Solution387 {
public:
    int firstUniqChar(string s) {
        int n = s.size();
        int count[26] = {0};

        // 统计每个字符的出现次数
        for (int i = 0;i < n;i++) {
            count[s[i] - 'a']++;
        }

        // 按字符串顺序找到第一个只出现一次的字符
        for (int i = 0;i < n;i++) {
            if (count[s[i] - 'a'] == 1) {
                return i;
            }
        }
        return -1;
    }
};

//int main() {
//	Solution387 solution;
//	cout << solution.firstUniqChar("leetcode") << endl;
//	cout << solution.firstUniqChar("loveleetcode") << endl;
//	cout << solution.firstUniqChar("aabb") << endl;
//	return 0;
//}
