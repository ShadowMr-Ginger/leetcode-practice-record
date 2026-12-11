#include <algorithm>
#include <iostream>
#include <string>
#include <unordered_set>
#include <vector>
using namespace std;

class Solution893 {
public:
    int numSpecialEquivGroups(vector<string>& A) {
        unordered_set<string> groups;

        for (const string& word : A) {
            string even_chars;
            string odd_chars;
            int n = word.size();
            for (int i = 0;i < n;i++) {
                if (i % 2 == 0) {
                    even_chars += word[i];
                } else {
                    odd_chars += word[i];
                }
            }

            // 奇偶位置分别排序，排序结果作为等价组的标识
            sort(even_chars.begin(), even_chars.end());
            sort(odd_chars.begin(), odd_chars.end());
            groups.insert(even_chars + odd_chars);
        }

        return groups.size();
    }
};

//int main() {
//	Solution893 solution;
//	vector<string> words = {"abcd", "cdab", "cbad", "xyzz", "zzxy", "zzyx"};
//	cout << solution.numSpecialEquivGroups(words) << endl;
//	return 0;
//}
