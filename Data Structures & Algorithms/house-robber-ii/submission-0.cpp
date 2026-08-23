class Solution {
public:
    int rob(vector<int>& nums) {
        if (nums.size() == 1) {
            return nums[0];
        }

        if (nums.size() == 2) {
            return nums[0] > nums[1] ? nums[0] : nums[1]; 
        }

        auto included_old = nums[0];
        auto included_prev = nums[0];
        auto excluded_old = 0;
        auto excluded_prev = nums[1];

        for (size_t i = 2; i < nums.size(); i++) {
            auto included_cur = std::max(nums[i] + included_old, included_prev);
            included_old = included_prev;
            included_prev = included_cur;

            auto excluded_cur = std::max(nums[i] + excluded_old, excluded_prev);
            excluded_old = excluded_prev;
            excluded_prev = excluded_cur;           
        }

        return excluded_prev > included_old ? excluded_prev : included_old;


        /*
        i think you get rid of the last one. and run dp twice 
        so that will make this linear and you can see the outcome of both 
        then you do the last ones case. 
        base = nums[0], nums[1]
        recurssion = you do one where nums[0] is included
        recursion2 = you another where nums[0] isnt included
        reference = max
        */
    }
};
