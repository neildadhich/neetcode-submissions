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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        auto output = ListNode(-1);
        auto cur = &output;
        // auto l1 = reverse(l1);
        // // while (l1 != nullptr) {
        // //     std::cout << l1->val << '\n';
        // //     l1 = l1->next;
        // // }
        // auto l2 = reverse(l2);
        auto carry = 0;
        while (l1 != nullptr or l2 != nullptr) {
            auto l1_val = (l1 == nullptr) ? 0 : l1->val;
            auto l2_val = (l2 == nullptr) ? 0 : l2->val;
            auto new_val = l1_val + l2_val + carry;
            carry = 0;
            while (new_val >= 10) {
                new_val -= 10;
                carry ++;
            }
            // std::cout << new_val << '\n';
            auto new_node = new ListNode(new_val);
            cur->next = new_node;
            cur = cur->next;
            if (l1 != nullptr) l1 = l1->next;
            if (l2 != nullptr) l2 = l2->next;
        }

        if (carry != 0) {
            auto new_node = new ListNode(carry);
            cur->next = new_node;
            cur = cur->next;
        }
        // l1 = output.next;
        // while (l1 != nullptr) {
        //     std::cout << l1->val << '\n';
        //     l1 = l1->next;
        // }
        // std::cout << output.next->val << '\n';
        // std::cout << output.next->next->val << '\n';
        // auto new_head = reverse(output.next);
        // std::cout << new_head->val << '\n';
        // std::cout << new_head->next->val << '\n';
        return output.next;
        
    }
private:
    ListNode *reverse (ListNode*head){
        ListNode *prev = nullptr;
        ListNode *cur = head;
        while (cur != nullptr) {
            auto next = cur->next;
            cur->next = prev;
            prev = cur;
            cur = next;
        }
        return prev;
    }
};
