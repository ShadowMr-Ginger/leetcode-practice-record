#include <iostream>
#include <vector>
#include <cmath>
#include <climits>

using namespace std;

class Solution1584 {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        // min_dist[i] 表示点 i 到已连通集合的最短距离
        vector<int> min_dist(n, INT_MAX);
        vector<bool> visited(n, false);
        min_dist[0] = 0;
        int total = 0;
        // Prim：每次把距离集合最近的点加进来，共加 n 次
        for (int i = 0;i < n;i++) {
            // 1. 找出距离集合最近的未访问点
            int cur = -1;
            for (int j = 0;j < n;j++) {
                if (!visited[j] && (cur == -1 || min_dist[j] < min_dist[cur])) {
                    cur = j;
                }
            }
            visited[cur] = true;
            total += min_dist[cur];
            // 2. 用新加入的点更新剩余点到集合的距离
            for (int j = 0;j < n;j++) {
                if (!visited[j]) {
                    int dist = abs(points[cur][0] - points[j][0]) + abs(points[cur][1] - points[j][1]);
                    min_dist[j] = min(min_dist[j], dist);
                }
            }
        }
        return total;
    }
};

//int main() {
//	Solution1584 s;
//	vector<vector<int>> points = {{0, 0}, {2, 2}, {3, 10}, {5, 2}, {7, 0}};
//	cout << s.minCostConnectPoints(points) << endl;	// 20
//	return 0;
//}
