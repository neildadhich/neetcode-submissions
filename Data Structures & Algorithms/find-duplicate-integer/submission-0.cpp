class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        //merge sort then iterate 
        auto count = std::vector<bool>(nums.size() + 1, false);

        for (auto const& num : nums) {
            if (count[num]) {
                return num;
            } else {
                count[num] = true;
            }
        }

    }
};
