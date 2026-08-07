class Solution:
    def longestConsecutive(self, nums: List[int]) -> int:
        s = set(nums)
        longest = 0
        for n in nums: 
            if n - 1 not in s:
                length = 1
                while n + length in s: 
                    length += 1
                longest = max(length, longest)

        return longest
                
                