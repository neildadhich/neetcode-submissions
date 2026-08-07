class Solution:
    def findMin(self, nums: List[int]) -> int:
        left = 0
        right = len(nums) - 1
        if len(nums) <= 2:
            return min(nums[left], nums[right])
        while nums[left] > nums[right]:
            middle = (left + right)//2
            if nums[middle] <= nums[right]:
                print("2 ran")
                right = middle
            elif nums[middle] >= nums[left]:
                print("3 ran")
                left = middle + 1

            print(middle)
            print(f"{nums[left]} and {nums[right]}")

        return nums[left]