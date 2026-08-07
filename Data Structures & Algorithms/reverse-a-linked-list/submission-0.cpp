/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        if (head == nullptr) {
            return head;
        }
        auto dummy = new ListNode(-1, head);
        auto prev =  dummy;
        auto cur = prev->next;
        auto next = cur->next;
        while (cur != nullptr) {
            //std::cout << prev->val << ' ' << cur->val << ' ' << next->val << '\n';
            cur->next = prev;
            prev = cur;
            cur = next;
            if (next != nullptr) {
                next = next->next;
            }
        }
        dummy->next->next = nullptr;
        delete dummy;
        return prev;
    }
};
