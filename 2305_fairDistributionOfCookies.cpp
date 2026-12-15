#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

class Solution2305 {
public:
    int distributeCookies(vector<int>& cookies, int k) {
        // 先分配较大的饼干，尽早获得较好的答案进行剪枝
        sort(cookies.begin(), cookies.end(), [](int a, int b) {
            return a > b;
        });
        ans = INT_MAX;
        vector<int> children(k, 0);
        dfs(cookies, 0, children);
        return ans;
    }

private:
    int ans;

    void dfs(const vector<int>& cookies, int index, vector<int>& children) {
        if (index == cookies.size()) {
            ans = min(ans, *max_element(children.begin(), children.end()));
            return;
        }

        for (int i = 0;i < children.size();i++) {
            // 相同负载的孩子是对称的，只需尝试一次
            if (i > 0 && children[i] == children[i - 1]) {
                continue;
            }
            // 当前孩子分完后不可能更优
            if (children[i] + cookies[index] >= ans) {
                continue;
            }

            children[i] += cookies[index];
            dfs(cookies, index + 1, children);
            children[i] -= cookies[index];

            // 当前孩子原本为空，其他空孩子也无需重复尝试
            if (children[i] == 0) {
                break;
            }
        }
    }
};

//int main() {
//	Solution2305 solution;
//	vector<int> cookies = {8, 15, 10, 20, 8};
//	int k = 2;
//	cout << solution.distributeCookies(cookies, k) << endl;
//	return 0;
//}
