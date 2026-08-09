class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        helper(nums, 0);
        return output;

    }

    void helper(vector<int>& nums, size_t start) {
        output.push_back(path);
        for (size_t i = start; i < nums.size(); i++) {
            path.push_back(nums[i]);
            helper(nums, i + 1);
            path.pop_back();
            while (i + 1 < nums.size() && nums[i] == nums[i + 1]) {
                ++i;
            }
        }
        
    }

    vector<vector<int>> output; 
    vector<int> path; 
};
