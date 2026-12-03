#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution2678 {
public:
    int countSeniors(vector<string>& details) {
        int count = 0;
        for (int i = 0;i < details.size();i++) {
            // 下标 11、12 的两位字符表示年龄
            int age = (details[i][11] - '0') * 10 + (details[i][12] - '0');
            if (age > 60) {
                count++;
            }
        }
        return count;
    }
};

//int main() {
//	vector<string> details = {"7868190130M7522","5303914400F9211","1220643000M5087"};
//	Solution2678 s;
//	cout << s.countSeniors(details) << endl;
//	return 0;
//}
