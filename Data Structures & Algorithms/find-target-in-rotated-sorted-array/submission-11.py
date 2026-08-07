class Solution:
    def search(self, nums: List[int], target: int) -> int:
        left = 0
        right = len(nums) - 1
        while left <= right:
            middle = (left + right)//2
            if nums[middle] == target:
                return middle
            if nums[left] <= nums[middle]:
                if nums[left] <= target < nums[middle]:
                    return self.binary_search(target, nums, left, middle - 1)
                else: 
                    left = middle + 1
            else:
                if nums[right] >= target > nums[middle]:
                    return self.binary_search(target, nums, middle + 1, right)
                else: 
                    right = middle - 1
        return -1 

    def binary_search(self, target, array, left, right):
        while left <= right:
            middle = (left + right)//2
            if array[middle] == target:
                return middle 
            elif array[middle] > target:
                right = middle - 1
            else:
                left = middle + 1
        return -1
            