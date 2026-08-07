/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };

 1 2 3 4 5 6 7
 */

class Solution {
public:
    void reorderList(ListNode* head) {
        if (head->next == nullptr) {
            return;
        }
        auto dummy = ListNode(-1, head);
        auto fast = head;
        auto slow = head;
        while (fast != nullptr and fast->next != nullptr and fast->next->next != nullptr) {
            fast = fast->next->next;
            slow = slow->next;
        }

        //std::cout << "fast: " << fast->val << "slow: " <<slow->val << '\n';
        auto l2 = slow->next;
        slow->next = nullptr;

        ListNode* prev = nullptr;
        auto cur = l2;
        //std::cout << "l2: " << cur->val << '\n';
        auto next = cur->next;
        while (cur != nullptr) {
            cur->next = prev;
            prev = cur;
            cur = next;
            next = next->next;
        }
        // auto copy = prev;
        // while (copy != nullptr) {
        //     std::cout << copy->val << '\n';
        //     copy = copy->next;
        // }
        auto l1_cur = head;
        auto l1_next = head->next;
        auto l2_cur = prev;
        auto l2_next = prev->next;
        while (l1_next != nullptr and l2_next != nullptr) {
            l1_cur->next = l2_cur;
            l2_cur->next = l1_next;
            l1_cur = l1_next;
            l1_next = l1_next->next;
            l2_cur = l2_next;
            l2_next = l2_next->next;
        }

        if (l2_cur != nullptr) {
            l1_cur->next = l2_cur;
            l2_cur->next = l1_next;
        }

        
        
    }
};
