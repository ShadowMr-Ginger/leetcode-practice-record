#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution3769 {
public:
    vector<int> sortByReflection(vector<int>& nums) {
        // 按二进制反转值升序排序，反转值相同则按原值升序
        sort(nums.begin(), nums.end(), [](int a, int b) {
            int ra = reflect(a), rb = reflect(b);
            if (ra != rb) {
                return ra < rb;
            }
            return a < b;
        });
        return nums;
    }

private:
    // 计算二进制反转值：二进制位逆序后得到的新数
    static int reflect(int x) {
        int res = 0;
        while (x > 0) {
            res = (res << 1) | (x & 1);
            x >>= 1;
        }
        return res;
    }
};

//int main() {
//	Solution3769 solution;
//	vector<int> nums = {6, 3, 5, 1};
//	vector<int> result = solution.sortByReflection(nums);
//	for (int i = 0;i < result.size();i++) {
//		cout << result[i] << " ";
//	}
//	cout << endl;
//	return 0;
//}
