#include <iostream>
#include <vector>
using namespace std;

class Solution1512 {
public:
	int numIdenticalPairs(vector<int>& nums) {
		int n = nums.size();
		int good_pairs = 0;
		// 枚举所有 i < j 的数对，统计值相等的情况
		for (int i = 0;i < n;i++) {
			for (int j = i + 1;j < n;j++) {
				if (nums[i] == nums[j]) {
					good_pairs++;
				}
			}
		}
		return good_pairs;
	}
//int main() {
//	Solution1512 s;
//	vector<int> nums = {1, 2, 3, 1, 1, 3};
//	cout << s.numIdenticalPairs(nums) << endl;	// 输出 4
//	vector<int> nums2 = {1, 1, 1, 1};
//	cout << s.numIdenticalPairs(nums2) << endl;	// 输出 6
//	return 0;
//}
};
