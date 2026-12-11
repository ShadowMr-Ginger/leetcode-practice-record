#include <vector>
#include <climits>
#include <iostream>

using namespace std;

class Solution414 {
public:
    int thirdMax(vector<int>& nums) {
        // 维护前三大的不同数字，重复数字不参与排名
        long long first = LLONG_MIN;
        long long second = LLONG_MIN;
        long long third = LLONG_MIN;

        for (int num : nums) {
            if (num == first || num == second || num == third) {
                continue;
            }
            if (num > first) {
                third = second;
                second = first;
                first = num;
            } else if (num > second) {
                third = second;
                second = num;
            } else if (num > third) {
                third = num;
            }
        }

        // 不足三个不同数字时返回最大值
        return third == LLONG_MIN ? (int)first : (int)third;
    }
};

//int main() {
//	Solution414 solution;
//	vector<int> nums = {2, 2, 3, 1};
//	cout << solution.thirdMax(nums) << endl;
//	return 0;
//}
