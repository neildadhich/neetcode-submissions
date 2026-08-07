class Solution:
    def carFleet(self, target: int, position: List[int], speed: List[int]) -> int:
        
        tuple_array = []
        for index in range(len(position)):
            tuple_array.append((position[index], speed[index]))
        
        tuple_array.sort()

        count_set = 0
        stack = []

        for value in reversed(tuple_array):
            p, s = value
            print(f"p = {p}, s = {s}")
            if not stack: 
                stack.append((p, s))
                print("X")
            else: 
                p_before, s_before = stack[0]
                if self.catchup(p, s, p_before, s_before, target):
                    stack.append((p,s))
                    print("Y")
                else:
                    print("Z")
                    stack.clear()
                    stack.append((p,s))
                    count_set += 1
        if stack:
            stack.clear()
            count_set += 1
        return count_set


    def catchup (self, p, s, p_target, s_target, target):
        if s_target >= s:
            return False
        else: 
            counts_to_target = (target - p_target)/s_target 
            counts_to_catchup = (p_target - p)/(s - s_target)
            print(f"count to target = {counts_to_target}, counts to catchup = {counts_to_catchup}")

            if counts_to_target >= counts_to_catchup:
                return True
            else: 
                return False
        
                
