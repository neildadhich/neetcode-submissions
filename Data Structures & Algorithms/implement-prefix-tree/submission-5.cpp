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
        auto output = helper(word);
        if (output == nullptr) {
            return false;
        } else {
            return output->end;
        }
    }
    
    bool startsWith(string prefix) {
        auto output = helper(prefix);
        if (output == nullptr) {
            return false;
        } else {
            return true;
        }
    }
private: 
    struct TrieNode {
        bool end = false;
        std::vector<TrieNode*> children; 

        TrieNode() : children(26, nullptr) {

        }
    };

    TrieNode* helper (std::string& s) {
        auto cur = head;
        for (const auto& i : s) {

            auto& node = cur->children[(int)i - (int)'a'];
            if (node == nullptr) {
                return nullptr;
            }
            cur = node;
        }

        return cur;
    }

    TrieNode* head;
};
