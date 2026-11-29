#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution986 {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
        vector<vector<int>> result;
        int n = firstList.size(), m = secondList.size();
        int i = 0, j = 0;
        // 双指针同时扫描两个有序区间列表
        while (i < n && j < m) {
            // 交集的起点取较大，终点取较小
            int start = max(firstList[i][0], secondList[j][0]);
            int end = min(firstList[i][1], secondList[j][1]);
            if (start <= end) {
                result.push_back({start, end});
            }
            // 谁结束得早就移动谁
            if (firstList[i][1] < secondList[j][1]) {
                i++;
            } else {
                j++;
            }
        }
        return result;
    }
};

//int main() {
//	Solution986 s;
//	vector<vector<int>> firstList = {{0,2},{5,10},{13,23},{24,25}};
//	vector<vector<int>> secondList = {{1,5},{8,12},{15,24},{25,26}};
//	vector<vector<int>> result = s.intervalIntersection(firstList, secondList);
//	for (auto& interval : result) {
//		cout << "[" << interval[0] << "," << interval[1] << "] ";
//	}
//	cout << endl;
//	return 0;
//}
