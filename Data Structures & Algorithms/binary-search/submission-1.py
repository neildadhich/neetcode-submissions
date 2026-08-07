class Solution:
    def search(self, nums: List[int], target: int) -> int:
        left = 0
        right = len(nums) - 1

        if left == right and nums[left] == target:
            return left
        
        while left < right: 
            middle = (left + right)//2

            if target == nums[left]:
                return left
            if target == nums[right]:
                return right 
            if nums[middle] == target: 
                return middle
            elif nums[middle] < target: 
                left = middle + 1
            else: 
                right = middle - 1
            
            print(f" {left}, {right}")
        return -1 
