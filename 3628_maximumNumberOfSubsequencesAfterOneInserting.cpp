#include <algorithm>
#include <iostream>
#include <string>

using namespace std;

class Solution3628 {
public:
    long long maxSubsequenceCount(string s) {
        long long base = 0, lc = 0, ct = 0;
        long long l_count = 0, c_count = 0, t_count = 0;

        // 统计原串中的 LCT，以及插入 L、T 的增益上界
        for (char ch : s) {
            if (ch == 'L') {
                l_count++;
            } else if (ch == 'C') {
                lc += l_count;
                c_count++;
            } else {
                ct += c_count;
                base += lc;
                t_count++;
            }
        }

        long long insert_c = 0;
        l_count = 0;
        // 在当前位置插入 C，新增左侧 L 数乘以右侧 T 数个子序列
        for (char ch : s) {
            insert_c = max(insert_c, l_count * t_count);
            if (ch == 'L') {
                l_count++;
            } else if (ch == 'T') {
                t_count--;
            }
        }

        // 插入 L、C、T 的增益分别为 ct、insert_c、lc
        return base + max({lc, ct, insert_c});
    }
};

//int main() {
//	Solution3628 solution;
//	cout << solution.maxSubsequenceCount("LCT") << endl;
//	cout << solution.maxSubsequenceCount("LCTC") << endl;
//	return 0;
//}
