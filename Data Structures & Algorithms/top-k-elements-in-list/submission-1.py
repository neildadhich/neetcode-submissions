from collections import Counter

class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        c = Counter(nums)
        sorted_list = [keys for keys, values in c.most_common(k)]
        return sorted_list
        
        