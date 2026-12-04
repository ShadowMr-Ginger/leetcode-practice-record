#include <iostream>
#include <string>

using namespace std;

class Solution2038 {
public:
	bool winnerOfGame(string colors) {
		int n = colors.size();
		int count_a = 0, count_b = 0;
		// 统计三连相同色的个数，连续 k 个同色可删 k-2 次，顺序不影响总数
		for (int i = 1;i < n - 1;i++) {
			if (colors[i - 1] == colors[i] && colors[i] == colors[i + 1]) {
				if (colors[i] == 'A') {
					count_a++;
				}
				else {
					count_b++;
				}
			}
		}
		// Alice 先手，可删次数严格多于 Bob 才能赢
		return count_a > count_b;
	}
};

//int main() {
//	Solution2038 solution;
//	cout << solution.winnerOfGame("AAABABB") << endl;
//	cout << solution.winnerOfGame("ABBBBBBB") << endl;
//	return 0;
//}
