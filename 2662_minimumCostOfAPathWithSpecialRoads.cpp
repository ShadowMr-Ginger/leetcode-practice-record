#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution2662 {
public:
    int minimumCost(vector<int>& start, vector<int>& target, vector<vector<int>>& specialRoads) {
        int n = specialRoads.size();
        // 答案初值：从起点直接步行到终点
        long long ans = manhattan(start[0], start[1], target[0], target[1]);
        // dis[i] 表示到达第 i 条特殊道路起点的最小代价，初值为直接步行过去
        vector<long long> dis(n);
        vector<bool> vis(n, false);
        for (int i = 0;i < n;i++) {
            dis[i] = manhattan(start[0], start[1], specialRoads[i][0], specialRoads[i][1]);
        }
        // 1. Dijkstra：每轮确定一条道路起点的最短路
        for (int k = 0;k < n;k++) {
            int u = -1;
            for (int i = 0;i < n;i++) {
                if (!vis[i] && (u == -1 || dis[i] < dis[u])) {
                    u = i;
                }
            }
            vis[u] = true;
            // 2. 走完第 u 条特殊道路，用其终点更新答案
            long long arrive = dis[u] + specialRoads[u][4];
            long long x = specialRoads[u][2];
            long long y = specialRoads[u][3];
            ans = min(ans, arrive + manhattan(x, y, target[0], target[1]));
            // 3. 从道路终点步行到其他道路起点，松弛距离
            for (int v = 0;v < n;v++) {
                if (!vis[v]) {
                    dis[v] = min(dis[v], arrive + manhattan(x, y, specialRoads[v][0], specialRoads[v][1]));
                }
            }
        }
        return (int)ans;
    }
private:
    // 两点间步行的曼哈顿距离
    long long manhattan(long long x1, long long y1, long long x2, long long y2) {
        return abs(x1 - x2) + abs(y1 - y2);
    }
};

//int main() {
//	Solution2662 s;
//	vector<int> start = {1, 1};
//	vector<int> target = {4, 5};
//	vector<vector<int>> specialRoads = {{1, 2, 3, 3, 2}, {3, 4, 4, 5, 1}};
//	cout << s.minimumCost(start, target, specialRoads) << endl;
//	return 0;
//}
