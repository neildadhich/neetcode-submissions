class Solution {
public:
    vector<string> generateParenthesis(int n) {
        helper(n);
        return output;
    }

    void helper(int& n) {
        if (popped == n) {
            output.push_back(path);
            return;
        }

        if (queued > n) {
            return;
        }

        if (!brackets.empty()) {
            brackets.pop();
            path.push_back(')');
            popped++;
            helper(n);
            popped--;
            path.pop_back();
            brackets.push('x');
        }

        brackets.push('x');
        path.push_back('(');
        queued++;
        helper(n);
        queued--;
        path.pop_back();
        brackets.pop();
        

    }

    stack<char> brackets;
    int popped = 0; 
    int queued = 0;
    vector<string> output;
    string path = "";
};
