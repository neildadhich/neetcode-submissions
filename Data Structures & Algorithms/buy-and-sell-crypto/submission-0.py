class Solution:
    def maxProfit(self, prices: List[int]) -> int:
        #always buy when you find a lower value than the previous 
        #always store the value when you find a value higher 
        #than what you bought at and record the profit
        if len(prices) < 2:
            return 0

        left = 0
        right = 1
        highest_profit = 0
        while right < len(prices):
            if prices[left] < prices[right]:
                highest_profit = max(highest_profit, prices[right] - prices[left])
            else: 
                left = right
            right += 1
        return highest_profit