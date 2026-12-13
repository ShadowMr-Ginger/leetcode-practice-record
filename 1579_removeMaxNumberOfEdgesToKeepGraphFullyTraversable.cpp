#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class Solution1579 {
private:
    struct DSU {
        vector<int> parent;
        vector<int> size;
        int components;

        DSU(int n) : parent(n + 1), size(n + 1, 1), components(n) {
            for (int i = 1;i <= n;i++) {
                parent[i] = i;
            }
        }

        int find(int x) {
            if (parent[x] == x) {
                return x;
            }
            return parent[x] = find(parent[x]);
        }

        bool unite(int x, int y) {
            x = find(x);
            y = find(y);
            if (x == y) {
                return false;
            }
            if (size[x] < size[y]) {
                swap(x, y);
            }
            parent[y] = x;
            size[x] += size[y];
            components--;
            return true;
        }

        bool connected() const {
            return components == 1;
        }
    };

public:
    int maxNumEdgesToRemove(int n, vector<vector<int>>& edges) {
        int removed = 0;
        DSU alice(n), bob(n);

        // 1. 优先保留 Alice 和 Bob 都能使用的边
        for (int i = 0;i < edges.size();i++) {
            if (edges[i][0] != 3) {
                continue;
            }
            int u = edges[i][1];
            int v = edges[i][2];
            if (!alice.unite(u, v)) {
                removed++;
            } else {
                bob.unite(u, v);
            }
        }

        // 2. 保留各自专用的边，重复边可以直接删除
        for (int i = 0;i < edges.size();i++) {
            int type = edges[i][0];
            if (type == 3) {
                continue;
            }
            int u = edges[i][1];
            int v = edges[i][2];
            bool added = type == 1 ? alice.unite(u, v) : bob.unite(u, v);
            if (!added) {
                removed++;
            }
        }

        // 3. 两人的可用图都必须连通
        if (!alice.connected() || !bob.connected()) {
            return -1;
        }
        return removed;
    }
};

//int main() {
//	Solution1579 solution;
//	vector<vector<int>> edges = {{3,1,2},{3,2,3},{1,1,3},{1,2,4},{1,1,2},{2,1,4}};
//	cout << solution.maxNumEdgesToRemove(4, edges) << endl;
//	return 0;
//}
