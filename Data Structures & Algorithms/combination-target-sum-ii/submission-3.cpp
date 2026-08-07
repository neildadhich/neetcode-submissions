class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        std::size_t start = 0;
        std::sort(candidates.begin(), candidates.end());
        helper(candidates, target, start);
        return output;
    }

    auto helper(vector<int>& candidates, int& target, std::size_t start) -> void {
        if (target == sum) {
            output.push_back(path);
            return;
        }

        if (sum > target) {
            return;
        }

        for (auto i = start; i < candidates.size(); i++) {
            sum += candidates[i];
            path.push_back(candidates[i]);
            helper(candidates, target, i + 1);
            sum -= candidates[i];
            path.pop_back();
            while (i + 1 < candidates.size() && candidates[i] == candidates[i + 1]) i++;
        }

    }

    vector<int> path;
    vector<vector<int>> output;
    int sum = 0; 
};
