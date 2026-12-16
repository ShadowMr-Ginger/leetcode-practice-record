#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

class Solution2903 {
public:
    vector<int> findIndices(vector<int>& nums, int indexDifference, int valueDifference) {
        int n = nums.size();
        // 枚举所有下标对，检查是否满足两个差值条件
        for (int i = 0;i < n;i++) {
            for (int j = 0;j < n;j++) {
                if (abs(i - j) >= indexDifference && abs(nums[i] - nums[j]) >= valueDifference) {
                    return {i, j};
                }
            }
        }
        return {-1, -1};
    }
};

//int main() {
//	Solution2903 solution;
//	vector<int> nums = {5, 1, 4, 1};
//	vector<int> result = solution.findIndices(nums, 2, 4);
//	cout << result[0] << " " << result[1] << endl;
//	return 0;
//}
