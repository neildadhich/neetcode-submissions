class Solution {
public:
    int rob(vector<int>& nums) {
        int prev = 0;
        int preprev = 0;
        if (nums.size() == 1) {
            return nums[0];
        } 
        preprev = nums[0];
        prev = nums[0] > nums[1] ? nums[0] : nums[1];;

        for (size_t i = 2; i < nums.size(); i++) {
            auto cur = std::max(prev, nums[i] + preprev);
            preprev = prev;
            prev = cur;
        }

        return prev;
    }

    /*
        recursion is max[i] = std::max(nums[i - 1], nums[i] + nums[i - 2])
        element max which is the maximum till that house
        base is house 0 and house 1

    */
};
