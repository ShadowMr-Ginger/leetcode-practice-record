#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution2974 {
public:
    vector<int> numberGame(vector<int>& nums) {
        int n = nums.size();
        // 排序后，每次取出的两个数就是相邻元素
        sort(nums.begin(), nums.end());
        // Bob 先加入结果，因此每轮交换这两个相邻元素
        for (int i = 0;i < n;i += 2) {
            swap(nums[i], nums[i + 1]);
        }
        return nums;
    }
};
//int main() {
//	vector<int> nums = {5,4,2,3};
//	Solution2974 solution;
//	vector<int> result = solution.numberGame(nums);
//	for (int num : result) {
//		cout << num << " ";
//	}
//	cout << endl;
//	return 0;
//}
