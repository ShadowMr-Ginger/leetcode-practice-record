#include <iostream>
#include <vector>

using namespace std;

class Solution1462 {
public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        int n = numCourses;
        vector<vector<bool>> reachable(n, vector<bool>(n, false));

        // 节点到自身也视为可达
        for (int i = 0;i < n;i++) {
            reachable[i][i] = true;
        }

        // 记录直接前置关系
        for (auto& edge : prerequisites) {
            reachable[edge[0]][edge[1]] = true;
        }

        // 使用 Floyd 算法求传递闭包
        for (int k = 0;k < n;k++) {
            for (int i = 0;i < n;i++) {
                for (int j = 0;j < n;j++) {
                    if (reachable[i][k] && reachable[k][j]) {
                        reachable[i][j] = true;
                    }
                }
            }
        }

        vector<bool> answer;
        answer.reserve(queries.size());
        for (auto& query : queries) {
            answer.push_back(reachable[query[0]][query[1]]);
        }
        return answer;
    }
};

//int main() {
//	Solution1462 solution;
//	int numCourses = 2;
//	vector<vector<int>> prerequisites = {{1, 0}};
//	vector<vector<int>> queries = {{0, 1}, {1, 0}};
//	vector<bool> result = solution.checkIfPrerequisite(numCourses, prerequisites, queries);
//	for (bool reachable : result) {
//		cout << reachable << " ";
//	}
//	cout << endl;
//	return 0;
//}
