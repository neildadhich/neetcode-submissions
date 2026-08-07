class Solution:
    def dailyTemperatures(self, temperatures: List[int]) -> List[int]:
        stack = []
        answer =[0]*len(temperatures)
        for key, value in enumerate(temperatures): 
            if not stack: 
                stack.append((key,value))
            else:
                while stack and stack[-1][1] < value:
                    new_key, new_value = stack.pop()
                    answer[new_key] = key - new_key
                stack.append((key,value))
        return answer