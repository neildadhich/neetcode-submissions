class Solution:
    def twoSum(self, numbers: List[int], target: int) -> List[int]:
        p1, p2 = 0, len(numbers) - 1
        while p1 < p2:
            calculated = numbers[p1] + numbers[p2]
            if calculated == target:
                return [p1 + 1, p2 + 1]
            elif calculated < target:
                p1 += 1
            else:
                p2 -= 1
        
