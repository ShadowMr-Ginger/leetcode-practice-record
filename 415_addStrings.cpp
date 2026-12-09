#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

class Solution415 {
public:
    string addStrings(string num1, string num2) {
        string result;
        int carry = 0;
        int i = num1.size() - 1;
        int j = num2.size() - 1;
        // 从末位开始逐位相加，模拟竖式加法
        while (i >= 0 || j >= 0 || carry) {
            int sum = carry;
            if (i >= 0) {
                sum += num1[i] - '0';
                i--;
            }
            if (j >= 0) {
                sum += num2[j] - '0';
                j--;
            }
            result.push_back('0' + sum % 10);
            carry = sum / 10;
        }
        // 结果是逆序拼接的，需要翻转
        reverse(result.begin(), result.end());
        return result;
    }
};

//int main() {
//	Solution415 s;
//	cout << s.addStrings("11", "123") << endl;	// 输出 134
//	cout << s.addStrings("456", "77") << endl;	// 输出 533
//	cout << s.addStrings("0", "0") << endl;		// 输出 0
//	return 0;
//}
