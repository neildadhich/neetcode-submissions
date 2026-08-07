/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 3

 1 2 3 4 5 
 */

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        auto nth = head;
        auto dummy = new ListNode (-1, head);

        for (auto i = 0; i < n; i++) {
            nth = nth->next;
            if (nth == nullptr){
                break;
            }
        }
        auto cur = head;
        
        auto prev = dummy;
        while (nth != nullptr){
            prev = cur;
            nth = nth->next;
            cur = cur->next;
        }
        //std::cout << cur->val << ' ' << nth->val;
        //std::cout << cur->val;
        prev->next = cur->next;
        delete cur;
        return dummy->next;

    }
};
