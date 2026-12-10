#include <algorithm>
#include <iostream>
#include <string>
#include <utility>
#include <vector>
using namespace std;

class Solution2891 {
public:
    vector<pair<string, int>> method_chaining(vector<pair<string, int>> students) {
        // pair 的 first 为姓名，second 为年龄，按年龄降序排序
        sort(students.begin(), students.end(), [](const pair<string, int>& a, const pair<string, int>& b) {
            return a.second > b.second;
        });
        return students;
    }
};

//int main() {
//	vector<pair<string, int>> students = {{"Danielle", 30}, {"Bob", 22}, {"Charlie", 25}, {"Alex", 18}};
//	Solution2891 solution;
//	vector<pair<string, int>> result = solution.method_chaining(students);
//	int n = result.size();
//	for (int i = 0;i < n;i++) {
//		cout << result[i].first << ' ' << result[i].second << '\n';
//	}
//	return 0;
//}
