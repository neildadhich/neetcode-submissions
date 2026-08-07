class Solution {
public:
    int findDuplicate(vector<int>& nums) {

        auto slow = 0;
        auto fast = 0;
        slow = nums[slow];
        fast = nums[fast];
        fast = nums[fast];

        while (nums[slow] != nums[fast]) {
            slow = nums[slow];
            fast = nums[fast];
            fast = nums[fast];
        }

        fast = 0;
        while (nums[slow] != nums[fast]) {
            slow = nums[slow];
            fast = nums[fast];
        }

        return nums[slow];

    }
};
