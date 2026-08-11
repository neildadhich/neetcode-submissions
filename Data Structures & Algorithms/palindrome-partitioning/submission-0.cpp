class Solution {
public:
    vector<vector<string>> partition(string s) {
        std::string cur = "";
        std::vector<std::string> path = {};
        std::vector<std::vector<std::string>> output = {};
        helper(s, cur, path, output, 0);
        return output;

        
    }

    void helper(string& s, std::string& cur, std::vector<std::string>& path, std::vector<std::vector<std::string>>& output, int index) {
        if (index >= s.size()) {
            output.push_back(path);
        }
        
        for (int i = index; i < s.size(); i++) {
            //[pos, pos + count)
            if (is_palindrome(s.substr(index, i - index + 1))) {
                
                path.push_back(s.substr(index, i - index + 1));
                helper(s, cur, path, output, i + 1);
                path.pop_back();
            }
        }
    }

    bool is_palindrome(std::string s) {
        if (s.size() == 0) {
            std::cout << "how";
        }
        std::cout << s << '\n'; 
        auto start = 0;
        auto end = s.size() - 1;
        while (start < end) {
            
            if (s[start] != s[end]) {
                return false;
            }
            start++;
            end--;
        }
        return true;
    }
};


/*
bachelor 

b a c h e l o r

each letter can either be 1 letter 2 letter 3 letter ... palindrome. 

For each decision the next letter can be a 1 letter 2 letter 3 letter ... palindrome

You can never include letter that you passed. 

*/