class Solution:
    def productExceptSelf(self, nums: List[int]) -> List[int]:
        total_product = 1
        zero_exists = 0
        for i in nums:
            if i == 0:
                zero_exists += 1
            else: 
                total_product = total_product * i

        output_array = []
        for i in nums: 
            if zero_exists > 1: 
                output_array.append(0)
            elif zero_exists == 1:
                if i == 0: 
                    output_array.append(int(total_product))
                else: 
                    output_array.append(0)
            else:
                output_array.append(int(total_product/i))
        
        return output_array