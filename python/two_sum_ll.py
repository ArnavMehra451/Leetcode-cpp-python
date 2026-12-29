class Solution:
    def twoSum(self, numbers: list[int], target: int) -> list[int]:
        l=0
        h=len(numbers)-1
        ans=[]
        while l<h:
            sum=numbers[l]+numbers[h]
            if sum>target:
                h-=1
            elif sum<target:
                l+=1
            else:
                ans=([l+1,h+1])
                break
        return ans
