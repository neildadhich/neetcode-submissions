class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> output;
        vector<int> path;
        dfs(nums, 0, output, path);
        return output;
    }

    void dfs (vector<int>& nums, int start, vector<vector<int>>& output, vector<int>& path ) {
        output.push_back(path);
        for (auto i = start; i < nums.size(); i++) {
            path.push_back(nums[i]);
            dfs(nums, i + 1, output, path);
            path.pop_back();
        }
    }
};


