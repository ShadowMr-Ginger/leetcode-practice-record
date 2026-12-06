#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class Solution828 {
public:
    int uniqueLetterString(string s) {
        int n = s.size();
        vector<int> left(n), right(n);
        vector<int> last(26, -1);
        // 1. 从左往右，left[i] 表示 s[i] 到左边同名字符的距离
        for (int i = 0;i < n;i++) {
            int c = s[i] - 'A';
            left[i] = i - last[c];
            last[c] = i;
        }
        // 2. 从右往左，right[i] 表示 s[i] 到右边同名字符的距离
        fill(last.begin(), last.end(), n);
        for (int i = n - 1;i >= 0;i--) {
            int c = s[i] - 'A';
            right[i] = last[c] - i;
            last[c] = i;
        }
        // 3. s[i] 作为唯一字符的贡献为左右距离乘积，累加即可
        int ans = 0;
        for (int i = 0;i < n;i++) {
            ans += left[i] * right[i];
        }
        return ans;
    }
};

//int main() {
//	Solution828 solution;
//	cout << solution.uniqueLetterString("ABC") << endl;
//	cout << solution.uniqueLetterString("ABA") << endl;
//	return 0;
//}
