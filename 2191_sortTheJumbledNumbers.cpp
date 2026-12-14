#include <iostream>
#include <vector>
#include <algorithm>
#include <utility>

using namespace std;

class Solution2191 {
public:
    vector<int> sortJumbled(vector<int>& mapping, vector<int>& nums) {
        int n = nums.size();
        vector<pair<long long, int>> mapped_nums;
        mapped_nums.reserve(n);

        // 记录每个数的映射值及原下标
        for (int i = 0;i < n;i++) {
            mapped_nums.push_back({getMappedNumber(nums[i], mapping), i});
        }

        // 映射值相同时保持原有先后顺序
        stable_sort(mapped_nums.begin(), mapped_nums.end(),
            [](const pair<long long, int>& a, const pair<long long, int>& b) {
                return a.first < b.first;
            });

        vector<int> answer;
        answer.reserve(n);
        for (int i = 0;i < n;i++) {
            answer.push_back(nums[mapped_nums[i].second]);
        }
        return answer;
    }

private:
    long long getMappedNumber(int num, const vector<int>& mapping) {
        if (num == 0) {
            return mapping[0];
        }

        long long mapped = 0;
        long long base = 1;
        while (num > 0) {
            mapped += static_cast<long long>(mapping[num % 10]) * base;
            base *= 10;
            num /= 10;
        }
        return mapped;
    }
};

//int main() {
//	Solution2191 solution;
//	vector<int> mapping = {8,9,4,0,2,1,3,5,7,6};
//	vector<int> nums = {991,338,38};
//	vector<int> answer = solution.sortJumbled(mapping, nums);
//	for (int num : answer) {
//		cout << num << " ";
//	}
//	cout << endl;
//	return 0;
//}
