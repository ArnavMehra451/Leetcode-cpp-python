class Solution:
    def trap(self, height: list[int]) -> int:
        tot=0
        leftmax=[0]*len(height)
        rightmax=[0]*len(height)
        leftmax[0]=height[0]
        for i in range(1,len(height),1):
            leftmax[i]=max([leftmax[i-1],height[i]])
        rightmax[len(height)-1]=height[len(height)-1]
        for i in range(len(height)-2, -1,-1):
            rightmax[i]=max([rightmax[i+1],height[i]])
        for i in range(0,len(height),1):
            waterheight= min([leftmax[i],rightmax[i]])-height[i]
            if waterheight < 0:
                waterheight=0
            tot+=waterheight
        return tot
        
