#include <iostream>
#include <unordered_map>

using namespace std;

class Solution437 {
public:
    int pathSum(TreeNode* root, int targetSum) {
        // 0 出现一次，用于统计从当前节点开始的路径
        unordered_map<long long, int> prefix_sum;
        prefix_sum[0] = 1;
        return dfs(root, 0, targetSum, prefix_sum);
    }

private:
    int dfs(TreeNode* root, long long current_sum, long long target_sum,
            unordered_map<long long, int>& prefix_sum) {
        if (root == nullptr) {
            return 0;
        }

        current_sum += root->val;
        long long needed_sum = current_sum - target_sum;
        int path_count = 0;
        if (prefix_sum.count(needed_sum)) {
            path_count = prefix_sum[needed_sum];
        }

        prefix_sum[current_sum]++;
        path_count += dfs(root->left, current_sum, target_sum, prefix_sum);
        path_count += dfs(root->right, current_sum, target_sum, prefix_sum);

        // 回溯时撤销，避免统计跨兄弟分支的路径
        prefix_sum[current_sum]--;
        return path_count;
    }
};

//int main() {
//	Solution437 solution;
//	TreeNode root(10, new TreeNode(5), new TreeNode(-3));
//	root.left->left = new TreeNode(3, new TreeNode(3), new TreeNode(-2));
//	root.left->right = new TreeNode(2, nullptr, new TreeNode(1));
//	root.right->right = new TreeNode(11);
//	cout << solution.pathSum(&root, 8) << endl;
//	return 0;
//}
