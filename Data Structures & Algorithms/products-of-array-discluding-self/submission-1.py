class Solution:
    def productExceptSelf(self, nums: List[int]) -> List[int]:
        
        prefix = []
        suffix = [0]*(len(nums))
        i = 0
        while i < len(nums):
            if i == 0:
                prefix.append(nums[0])
            else:
                prefix.append(nums[i] * prefix[i -1])
            i += 1

        i = len(nums) - 1
        while i >= 0:
            if i == len(nums) - 1:
                suffix[i] = (nums[i])
            else:
                suffix[i] = (nums[i] * suffix[i + 1])
            i -= 1
        
        final_array = []
        i = 0
        print(prefix, suffix)
        while i < len(nums):
            prefix_temp = 1
            if i - 1 >= 0:
                prefix_temp = prefix[i - 1]
            
            suffix_temp = 1
            if i + 1 < len(nums):
                suffix_temp = suffix[i + 1]
            i += 1 

            final_array.append(suffix_temp*prefix_temp)
        return (final_array)