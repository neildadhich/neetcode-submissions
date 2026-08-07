class Solution {
public:
        vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        helper(0, nums, target);
        return output;
    }

    void helper(int index, vector<int>& nums, int& target ) {
        if (sum == target) { 
            output.push_back(path);
        }

        if (sum > target) {
            return;
        }

        for (int i = index; i < nums.size(); i++) {
            sum += nums[i];
            path.push_back(nums[i]);
            helper(i, nums, target);
            sum -= nums[i];
            path.pop_back();
        }

    }
    vector<int> path;
    int sum;
    vector<vector<int>> output;
};
 