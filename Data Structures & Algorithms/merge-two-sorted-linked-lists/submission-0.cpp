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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        auto new_list = static_cast<ListNode*>(nullptr);
        auto head = new_list;
        auto l1 = list1;
        auto l2 = list2;
        while (l1 != nullptr or l2 != nullptr) {
            auto new_node = static_cast<ListNode*>(nullptr);
            if (l1 == nullptr) {
                new_node = new ListNode(l2->val);
                l2 = l2->next;
            } else if (l2 == nullptr) {
                new_node = new ListNode(l1->val);  
                l1 = l1->next;              
            } else if (l1->val >= l2->val) {
                new_node = new ListNode(l2->val);
                l2 = l2->next;
            } else {
                new_node = new ListNode(l1->val);
                l1 = l1->next;
            }

            if (new_list != nullptr) {
                new_list->next = new_node;
                new_list = new_list->next;
            } else {
                new_list = new_node;
                head = new_list;
            }
        }
        return head;
    }
};
