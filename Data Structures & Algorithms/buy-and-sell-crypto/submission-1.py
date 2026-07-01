class Solution:
    def maxProfit(self, prices: List[int]) -> int:
        l = 0
        max_prof = 0

        for i in range(len(prices)):
            price = prices[i]
            prof = price - prices[l]
            if prof > max_prof:
                max_prof = prof
            if price < prices[l]:
                l = i
        return max_prof