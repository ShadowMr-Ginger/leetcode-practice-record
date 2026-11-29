#include <iostream>
#include <algorithm>
#include <cstdlib>

using namespace std;

class Solution2745 {
public:
    int longestString(int xCount, int yCount) {
        // 数量差不超过 1 时可以全部交替拼接，无相邻相同字符
        if (abs(xCount - yCount) <= 1) {
            return 2 * (xCount + yCount);
        }
        // 差值超过 1 时，少的那种全用，多的那种最多只能用 min+1 次
        return 2 * (2 * min(xCount, yCount) + 1);
    }
};

//int main() {
//	Solution2745 solution;
//	cout << solution.longestString(2, 5) << endl;	// 10
//	cout << solution.longestString(3, 2) << endl;	// 10
//	return 0;
//}
