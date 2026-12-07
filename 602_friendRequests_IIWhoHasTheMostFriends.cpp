#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

class Solution602 {
public:
    // 返回拥有朋友数量最多的人的编号
    int mostFriends(vector<vector<int>>& requests) {
        unordered_map<int, int> friend_count;
        // 1. 统计每个人的朋友数量，发出和收到的请求都算朋友
        for (int i = 0;i < requests.size();i++) {
            friend_count[requests[i][0]]++;
            friend_count[requests[i][1]]++;
        }
        // 2. 找出朋友数量最多的人
        int result = -1;
        int max_count = 0;
        for (auto& p : friend_count) {
            if (p.second > max_count) {
                max_count = p.second;
                result = p.first;
            }
        }
        return result;
    }
};

//int main() {
//	Solution602 solution;
//	vector<vector<int>> requests = {{1, 2}, {2, 3}, {3, 4}, {1, 3}, {1, 4}, {2, 4}};
//	cout << solution.mostFriends(requests) << endl;
//	return 0;
//}
