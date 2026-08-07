class Solution:
    def searchMatrix(self, matrix: List[List[int]], target: int) -> bool:
        #first we wanna search for the lowest value greater than target. which is basically a value
        #where the previous value is lower than target 

        #if that doesnt exist return false
        #otherwise run normal binary search in the row you find that value in 


        bottom = 0
        top = len(matrix) - 1
        last_col = len(matrix[0]) - 1
        row_to_iterate = -1

        while bottom <= top:    
            middle = (top + bottom)//2
            print(f"{middle}")
            if matrix[middle][last_col] == target or matrix[top][last_col] == target or matrix[bottom][last_col] == target:
                return True
            elif middle - 1 < 0 and matrix[middle][last_col] < target:
                return False
            elif middle - 1 < 0 and matrix[middle][last_col] > target:
                row_to_iterate = middle
                break

            if matrix[middle - 1][last_col] < target and matrix[middle][last_col] > target:
                row_to_iterate = middle
                break
            elif matrix[middle][last_col] < target:
                bottom = middle + 1
            else:
                top = middle - 1

        print(row_to_iterate)
        left = 0
        right = last_col 

        while left <= right:
            middle = (left + right)//2
            if matrix[row_to_iterate][middle] == target:
                return True 
            elif matrix[row_to_iterate][middle] < target:
                left = middle + 1
            else:
                right = middle - 1

        return False