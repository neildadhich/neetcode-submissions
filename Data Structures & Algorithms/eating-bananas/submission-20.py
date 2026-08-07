import bisect

class Solution:
    def minEatingSpeed(self, piles: List[int], h: int) -> int:
        max_k = max(piles)

        
        left = 1
        right = max_k
        while left <= right:
            middle = (left + right)//2
            print(f"middle = {middle}, left = {left}, right = {right}")
            if middle == 1:
                break
            if self.works(middle, h, piles) and not self.works(middle - 1, h, piles):
                break
            elif self.works(middle, h, piles):
                right = middle - 1
            else:
                left = middle + 1

        return middle
            

    
    def works(self, k, h, piles):
        hours_needed = 0
        for i in piles:
            hours_needed += (i + k - 1)//k
            print(hours_needed)
        
        if hours_needed <= h:
            print (f"For {k} we returned True with {h}")
            return True
            
        else:
            print (f"For {k} we returned False with {h}")
            return False