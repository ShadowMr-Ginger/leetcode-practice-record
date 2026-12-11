#include <iostream>
#include <optional>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution619 {
public:
    optional<int> get_biggest_single_number(const vector<int>& nums) {
        // 统计每个数出现的次数
        unordered_map<int, int> count;
        for (int num : nums) {
            count[num]++;
        }

        // 在只出现一次的数中找最大值
        optional<int> answer;
        for (const auto& entry : count) {
            if (entry.second == 1 && (!answer.has_value() || entry.first > *answer)) {
                answer = entry.first;
            }
        }
        return answer;
    }
};

//int main() {
//	vector<int> nums = {1, 2, 3, 1, 3, 4};
//	Solution619 solution;
//	auto answer = solution.get_biggest_single_number(nums);
//	cout << (answer.has_value() ? to_string(*answer) : "null") << endl;
//
//	nums = {8, 8, 7, 7, 6, 6, 0, 0};
//	answer = solution.get_biggest_single_number(nums);
//	cout << (answer.has_value() ? to_string(*answer) : "null") << endl;
//	return 0;
//}
