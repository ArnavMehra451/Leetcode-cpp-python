class Solution:
    def productExceptSelf(self, nums: list[int]) -> list[int]:
        ans=[0]*len(nums)
        pref=1
        suf=1
        for i in range(0,len(nums),1):
            ans[i]=pref
            pref*=nums[i]
        for j in range(len(nums)-1,-1,-1):
            ans[j]*=suf
            suf*=nums[j]
        return ans
