#include <iostream>
#include <vector>

using namespace std;

class Solution2570 {
public:
    vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {
        vector<vector<int>> result;
        int m = nums1.size(), n = nums2.size();
        int i = 0, j = 0;

        // 两个数组均按 id 升序排列，使用双指针归并
        while (i < m && j < n) {
            if (nums1[i][0] == nums2[j][0]) {
                result.push_back({nums1[i][0], nums1[i][1] + nums2[j][1]});
                i++;
                j++;
            } else if (nums1[i][0] < nums2[j][0]) {
                result.push_back(nums1[i]);
                i++;
            } else {
                result.push_back(nums2[j]);
                j++;
            }
        }

        // 将尚未遍历完的数组合并到结果中
        while (i < m) {
            result.push_back(nums1[i]);
            i++;
        }
        while (j < n) {
            result.push_back(nums2[j]);
            j++;
        }

        return result;
    }
};

//int main() {
//	Solution2570 solution;
//	vector<vector<int>> nums1 = {{1, 2}, {2, 3}, {4, 5}};
//	vector<vector<int>> nums2 = {{1, 4}, {3, 2}, {4, 1}};
//	auto result = solution.mergeArrays(nums1, nums2);
//	for (auto& row : result) {
//		cout << '[' << row[0] << ',' << row[1] << "] ";
//	}
//	cout << endl;
//	return 0;
//}
