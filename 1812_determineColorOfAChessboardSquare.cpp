#include <iostream>
#include <string>

using namespace std;

class Solution1812 {
public:
    bool squareIsWhite(string coordinates) {
        // 列号 a->1, b->2, ..., h->8
        int col = coordinates[0] - 'a' + 1;
        int row = coordinates[1] - '0';
        // a1(1+1=2) 为黑格，列号加行号为奇数时是白格
        return (col + row) % 2 == 1;
    }
};

//int main() {
//	Solution1812 s;
//	cout << s.squareIsWhite("a1") << endl;	// 0
//	cout << s.squareIsWhite("h3") << endl;	// 1
//	cout << s.squareIsWhite("c7") << endl;	// 0
//	return 0;
//}
