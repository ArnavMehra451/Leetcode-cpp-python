class Solution:
    def maxProfit(self, prices: list[int]) -> int:
        maxp,l,r=0,0,0
        while (r < len(prices)):
            if (prices[r]<prices[l]):
                l=r
            profit=prices[r]-prices[l]
            if (profit> maxp):
                maxp=profit            
            r+=1
        return maxp
        
