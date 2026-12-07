#include <iostream>
#include <string>

using namespace std;

class Solution1763 {
public:
    string longestNiceSubstring(string s) {
        int n = s.size();
        string ans;
        // 数据范围很小，直接枚举所有子串
        for (int i = 0;i < n;i++) {
            for (int j = i;j < n;j++) {
                // 只关心比当前答案更长的子串，同长时保留起点更靠前的
                if (j - i + 1 <= (int)ans.size()) {
                    continue;
                }
                if (isNice(s, i, j)) {
                    ans = s.substr(i, j - i + 1);
                }
            }
        }
        return ans;
    }

private:
    // 判断 s[i..j] 是否美好：小写集合与大写集合完全一致
    bool isNice(string &s, int i, int j) {
        int lower_mask = 0, upper_mask = 0;
        for (int k = i;k <= j;k++) {
            if (s[k] >= 'a' && s[k] <= 'z') {
                lower_mask |= 1 << (s[k] - 'a');
            } else {
                upper_mask |= 1 << (s[k] - 'A');
            }
        }
        return lower_mask == upper_mask;
    }
};

//int main() {
//	Solution1763 solution;
//	cout << solution.longestNiceSubstring("YazaAay") << endl; // aAa
//	cout << solution.longestNiceSubstring("Bb") << endl; // Bb
//	cout << solution.longestNiceSubstring("c") << endl; // 空串
//	return 0;
//}
