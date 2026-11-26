/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if (!node) return nullptr;
        std::unordered_map<Node*, Node*> nodeMap = {};
        nodeMap[node] = new Node(node->val);
        std::deque<Node*> q = {};
        q.push_back(node);
        while (!q.empty()) {
            auto cur = q.front();
            q.pop_front();
            for (auto n : cur->neighbors) {
                if (!nodeMap.contains(n)){
                    nodeMap[n] = new Node (n->val);
                    q.push_back(n);
                }
                nodeMap[cur]->neighbors.push_back(nodeMap[n]);
            }
        }
        return nodeMap[node];
    
    }
};