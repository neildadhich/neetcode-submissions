import bisect

class Solution:
    def minEatingSpeed(self, piles: List[int], h: int) -> int:
        max_k = max(piles)

        
        left = 1
        right = max_k
        while left <= right:
            middle = (left + right)//2
            if self.works(middle, h, piles):
                right = middle - 1
            else:
                left = middle + 1

        return left
            

    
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