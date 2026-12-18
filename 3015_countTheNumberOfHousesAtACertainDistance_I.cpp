#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdlib>

using namespace std;

class Solution3015 {
public:
    vector<int> countOfPairs(int n, int x, int y) {
        vector<int> result(n, 0);

        // 枚举所有房屋对，比较不经过和经过特殊道路的三种路径
        for (int i = 1;i <= n;i++) {
            for (int j = i + 1;j <= n;j++) {
                int distance = abs(i - j);
                distance = min(distance, abs(i - x) + abs(j - y) + 1);
                distance = min(distance, abs(i - y) + abs(j - x) + 1);
                result[distance - 1]++;
            }
        }
        return result;
    }
};

//int main() {
//	Solution3015 solution;
//	vector<int> result = solution.countOfPairs(3, 1, 3);
//	for (int i = 0;i < (int)result.size();i++) {
//		cout << result[i] << " ";
//	}
//	cout << endl;
//	return 0;
//}
