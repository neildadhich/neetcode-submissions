import heapq
class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        #create value:freq dictionary
        c = {}
        for num in nums:
            if num in c:
                c[num] += 1
                #c[num] = c.get(num, 0) + 1
            else:
                c[num] = 1 
        
        #use min heap
        heap = []
        for key, value in c.items():
            heapq.heappush(heap, (-value, key))
            print(f"{-value} and {key}")
        
        output = []
        counter = 0
        while counter < k:
            value, key = heapq.heappop(heap)
            output.append(key)
            counter += 1
        
        return output




