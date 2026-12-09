#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

class Solution3222 {
public:
	string winningPlayer(int x, int y) {
		// 每次操作需要 1 个 75 和 3 个 10 组成 115
		int rounds = min(x, y / 3);
		// 奇数轮 Alice 完成最后一次操作获胜，偶数轮 Bob 获胜
		return rounds % 2 == 1 ? "Alice" : "Bob";
	}
};

//int main() {
//	Solution3222 s;
//	cout << s.winningPlayer(2, 7) << endl;	// Bob
//	cout << s.winningPlayer(4, 11) << endl;	// Alice
//	return 0;
//}
