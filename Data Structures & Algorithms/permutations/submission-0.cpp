class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        used.assign(nums.size(), false);
        helper(nums);
        return output;
    }

    auto helper(vector<int>& nums) -> void {
        if (path.size() == nums.size()) {
            output.push_back(path);
            return;
        }

        for (size_t i = 0; i < nums.size(); i++) {
            if (used[i] == false) {
                path.push_back(nums[i]);
                used[i] = true;
                helper(nums);
                used[i] = false;
                path.pop_back();
            }
            
        }
    }
    vector<vector<int>> output;
    vector<bool> used;
    vector<int> path;
};
