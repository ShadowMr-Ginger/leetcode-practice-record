#include <iostream>

using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

class Solution19 {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        // 哑节点简化头节点被删除的情况
        ListNode dummy(0, head);
        ListNode* fast = &dummy;
        ListNode* slow = &dummy;

        // 快指针先走 n 步，使快慢指针相距 n
        for (int i = 0;i < n;i++) {
            fast = fast->next;
        }

        // 快指针到达末尾时，慢指针指向待删节点的前驱
        while (fast->next != nullptr) {
            fast = fast->next;
            slow = slow->next;
        }

        ListNode* to_delete = slow->next;
        slow->next = to_delete->next;
        delete to_delete;
        return dummy.next;
    }
};

//int main() {
//	ListNode* head = new ListNode(1, new ListNode(2, new ListNode(3, new ListNode(4, new ListNode(5)))));
//	Solution19 solution;
//	ListNode* result = solution.removeNthFromEnd(head, 2);
//	while (result != nullptr) {
//		cout << result->val << " ";
//		result = result->next;
//	}
//	return 0;
//}
