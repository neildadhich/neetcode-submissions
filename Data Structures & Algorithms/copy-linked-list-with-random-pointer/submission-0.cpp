/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (head == nullptr) {
            return nullptr;
        }

        
        auto l1_cur = head;

        Node dummy(-101);
        auto l2_prev = &dummy;
        auto old_new_map = std::unordered_map<Node*, Node*>{};
        while (l1_cur != nullptr) {
            // std::cout << l1_cur->val << ',';
            auto new_node = new Node(l1_cur->val);
            new_node->random = l1_cur->random;        
            l2_prev->next = new_node;
            old_new_map[l1_cur] = new_node;
            l2_prev = l2_prev->next;      
            l1_cur = l1_cur->next;
        }

        // auto cur = dummy.next;
        // while (cur != nullptr) {
        //     std::cout << cur->val << '\n';
        //     cur = cur->next;
        // }

        auto cur = dummy.next;
        while (cur != nullptr) {
            if (cur->random != nullptr) {
                cur->random = old_new_map[cur->random];
            }
            cur = cur->next;
        }

        return dummy.next;
        
    }
};
