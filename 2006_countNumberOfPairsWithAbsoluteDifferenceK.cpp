#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

class Solution2006 {
public:
    int countKDifference(vector<int>& nums, int k) {
        unordered_map<int, int> num_count;
        int result = 0;
        int n = nums.size();

        // 只统计与前面元素组成的数对，避免重复计数
        for (int i = 0;i < n;i++) {
            int num = nums[i];
            result += num_count[num - k] + num_count[num + k];
            num_count[num]++;
        }
        return result;
    }
};

//int main() {
//	Solution2006 solution;
//	vector<int> nums = {1, 2, 2, 1};
//	cout << solution.countKDifference(nums, 1) << endl;
//	return 0;
//}
