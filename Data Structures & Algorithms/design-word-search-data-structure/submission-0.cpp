class WordDictionary {
public:
    WordDictionary() {
        root = make_unique<TrieNode>();
    }
    
    void addWord(string word) {
        auto cur = root.get();
        for (auto& i : word) {
            auto& vec = cur->children;
            if (vec[i - 'a'] == nullptr) {
                vec[i - 'a'] = make_unique<TrieNode>();
            }
            cur = vec[i - 'a'].get();
        }
        cur->end = true;
        
    }
    
    bool search(string word) {
        return search_helper(word, root.get());
    }

    
private: 
    struct TrieNode {
        bool end = false;
        std::vector<std::unique_ptr<TrieNode>> children; 
        
        TrieNode() : children(26) {

        }
    };

    std::unique_ptr<TrieNode> root;

    bool search_helper (string word, TrieNode* top) {
        auto cur = top;
        for (int i = 0; i < word.size(); i++) {
            auto& vec = cur->children;
            if (word[i] == '.') {
                auto ret = false;
                for (auto& top : vec) {
                    if (top != nullptr) {
                        ret = ret || search_helper(word.substr(i + 1), top.get());
                    }
                }
                return ret;
            } else if (vec[word[i] - 'a'] == nullptr) {
                return false;
            } else {
                cur = vec[word[i] - 'a'].get();
            }
            
        }
        return cur->end;
    }
};
