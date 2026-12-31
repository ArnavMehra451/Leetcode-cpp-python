class Solution:
    def maxArea(self, height: list[int]) -> int:
        maxamt=0
        l=0
        h=len(height)-1
        while(l<h):
            width=h-l
            length=min(height[l],height[h])
            amt=width*length
            if amt> maxamt :
                maxamt = amt
            
            if height[l]>=height[h]:
                h-=1
            else:
                l+=1
        return maxamt
        
