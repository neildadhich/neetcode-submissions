class Solution:
    def threeSum(self, nums: List[int]) -> List[List[int]]:
        
        final_array = []
        nums.sort()
        for key, value in enumerate(nums):
            p1, p2 = 0, len(nums) - 1
            while p1 < p2:
                calculated = nums[p1] + nums[p2]
                if calculated == -value and p1 != key and p2 != key:
                    if sorted([nums[p1], nums[p2], value]) not in final_array:
                        final_array.append(sorted([nums[p1], nums[p2], value]))
                    p1 += 1
                    p2 -= 1
                    continue
                elif calculated < -value:
                    p1 += 1
                else:
                    p2 -= 1
        return final_array