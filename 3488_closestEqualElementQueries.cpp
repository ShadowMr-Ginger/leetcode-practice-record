#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;

class Solution3488 {
public:
	vector<int> solveQueries(vector<int>& nums, vector<int>& queries) {
		int n = nums.size();
		// 记录每个值出现的所有下标，天然按下标从小到大
		unordered_map<int, vector<int>> positions;
		for (int i = 0;i < n;i++) {
			positions[nums[i]].push_back(i);
		}
		vector<int> answer;
		for (int idx : queries) {
			vector<int>& pos = positions[nums[idx]];
			// 该值只出现一次，不存在相等元素
			if (pos.size() == 1) {
				answer.push_back(-1);
				continue;
			}
			// 二分定位 idx，环形上最近的相等元素只可能是相邻的前一个或后一个
			int k = lower_bound(pos.begin(), pos.end(), idx) - pos.begin();
			int m = pos.size();
			int pre = pos[(k - 1 + m) % m];
			int next = pos[(k + 1) % m];
			// 环形距离 = min(下标差, n - 下标差)
			int d1 = abs(idx - pre);
			int d2 = abs(idx - next);
			answer.push_back(min(min(d1, n - d1), min(d2, n - d2)));
		}
		return answer;
	}
};

//int main() {
//	vector<int> nums = {1, 3, 1, 4, 1, 3};
//	vector<int> queries = {0, 3, 5};
//	Solution3488 s;
//	vector<int> ans = s.solveQueries(nums, queries);
//	for (int i = 0;i < (int)ans.size();i++) {
//		cout << ans[i] << " ";
//	}
//	cout << endl;
//	return 0;
//}
