class Solution {
public:
    vector<string> letterCombinations(string digits) {
        std::vector<std::string> keypad = {
            "", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"
        };
        vector<string> output = {};
        string path = "";
        
        helper(digits, output, 0, path, keypad);
        return output;
    }

    void helper(string& digits, vector<string>& output, int cur, string& path, std::vector<std::string>& keypad) {
        if (cur >= digits.size()) {
            if (cur != 0) output.push_back(path);
            return;
        }
        string cur_string = keypad[digits[cur] - '0'];
        for (int i = 0; i < cur_string.size(); i++) {
            char letter = cur_string[i];
            path.push_back(letter);
            helper(digits, output, cur + 1, path, keypad);
            path.pop_back();
        }
    }
};
