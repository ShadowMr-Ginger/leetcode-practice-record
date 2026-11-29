#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution2242 {
public:
    int maximumScore(int n, vector<vector<int>>& edges, vector<int>& scores) {
        // 1. 预处理每个节点分数最高的前3个邻居
        vector<vector<pair<int, int>>> top(n);
        for (auto& e : edges) {
            add_top(top[e[0]], scores[e[1]], e[1]);
            add_top(top[e[1]], scores[e[0]], e[0]);
        }
        // 2. 枚举每条边作为中间边，两端各取最优邻居
        int ans = -1;
        for (auto& e : edges) {
            int u = e[0], v = e[1];
            int a = get_best(top[u], v);
            int b = get_best(top[v], u);
            if (a != -1 && b != -1) {
                ans = max(ans, scores[u] + scores[v] + a + b);
            }
        }
        return ans;
    }

private:
    // 维护分数最高的前3个邻居 (分数, 节点)
    void add_top(vector<pair<int, int>>& top, int s, int node) {
        top.push_back({s, node});
        sort(top.rbegin(), top.rend());
        if (top.size() > 3) {
            top.pop_back();
        }
    }

    // 取分数最高且不是 banned 的邻居分数
    int get_best(vector<pair<int, int>>& top, int banned) {
        for (auto& p : top) {
            if (p.second != banned) {
                return p.first;
            }
        }
        return -1;
    }
};

//int main() {
//	vector<vector<int>> edges = {{0,1},{1,2},{2,3},{3,4}};
//	vector<int> scores = {5,2,9,8,4};
//	Solution2242 s;
//	cout << s.maximumScore(5, edges, scores) << endl;
//	return 0;
//}
