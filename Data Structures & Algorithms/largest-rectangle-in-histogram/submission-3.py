import numpy as np

class Solution:
    def largestRectangleArea(self, heights: List[int]) -> int:
        
        stack = []
        left_area = [0]*len(heights)
        right_area = [0]*len(heights)
        last_index = len(heights)
        for key, value in enumerate(heights):
            if not stack: 
                stack.append(key)
            else: 
                while stack and heights[stack[-1]] > value:
                    print(f"{heights[stack[-1]]} and {value}")
                    prev_index = stack.pop()
                    area_to_right = (key - prev_index)*heights[prev_index]
                    right_area[prev_index] = area_to_right
                stack.append(key)
        
        while stack: 
            prev_index = stack.pop()
            area_to_right = (last_index - prev_index)*heights[prev_index]
            right_area[prev_index] = area_to_right
        
        for key in range(len(heights) - 1, -1, -1):
            if not stack: 
                stack.append(key)
            else: 
                while stack and heights[stack[-1]] > heights[key]:
                    prev_index = stack.pop()
                    area_to_left = (abs(key - prev_index) - 1) *heights[prev_index]
                    left_area[prev_index] += area_to_left
                stack.append(key)
        
        while stack: 
            prev_index = stack.pop()
            area_to_left = (abs(-1 - prev_index) - 1)*heights[prev_index]
            left_area[prev_index] += area_to_left
        
        print(right_area)
        print(left_area)
        print(max(np.array(right_area) + np.array(left_area)))
    
        return int(max(np.array(right_area) + np.array(left_area)))




