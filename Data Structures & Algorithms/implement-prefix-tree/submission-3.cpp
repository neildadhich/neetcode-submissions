class PrefixTree {
public:
    PrefixTree() {
        head = new TrieNode();
        
    }
    
    void insert(string word) {
        auto cur = head;
        for (const auto& i : word) {

            auto& node = cur->children[(int)i - (int)'a'];
            if (node == nullptr) {
                node = new TrieNode();
            }
            
            cur = node;
        }
        cur->end = true;
        
    }
    
    bool search(string word) {
        auto cur = head;
        for (const auto& i : word) {

            auto& node = cur->children[(int)i - (int)'a'];
            if (node == nullptr) {
                return false;
            }
            cur = node;
        }
        return cur->end;
        
    }
    
    bool startsWith(string prefix) {
        auto cur = head;
        for (const auto& i : prefix) {

            auto& node = cur->children[(int)i - (int)'a'];
            if (node == nullptr) {
                return false;
            }
            cur = node;
        }
        return true;
    }
private: 
    struct TrieNode {
        bool end = false;
        std::vector<TrieNode*> children; 

        TrieNode() : children(26, nullptr) {

        }
    };

    TrieNode* head;
};
