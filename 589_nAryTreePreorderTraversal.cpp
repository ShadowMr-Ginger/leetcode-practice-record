#include <iostream>
#include <vector>
using namespace std;

/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution589 {
public:
    vector<int> preorder(Node* root) {
        vector<int> result;
        dfs(root, result);
        return result;
    }

private:
    void dfs(Node* node, vector<int>& result) {
        if (node == nullptr) {
            return;
        }
        // 先访问当前节点，再依次遍历所有子节点
        result.push_back(node->val);
        for (int i = 0;i < node->children.size();i++) {
            dfs(node->children[i], result);
        }
    }
};

//int main() {
//	Solution589 solution;
//	Node* root = new Node(1, {new Node(3, {new Node(5), new Node(6)}), new Node(2), new Node(4)});
//	vector<int> result = solution.preorder(root);
//	for (int x : result) {
//		cout << x << " ";
//	}
//	cout << endl;
//	return 0;
//}
