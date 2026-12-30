class Solution:
    def threeSum(self, nums: list[int]) -> list[list[int]]:
        nums.sort()
        final=[]
        for i in range(0,len(nums)-2,1):
            if i>0 and nums[i]==nums[i-1]:
                continue
            j=i+1
            k=len(nums)-1
            while j < k:
                sum=nums[j]+nums[k]
                if sum < (-nums[i]):
                    j+=1
                elif sum > (-nums[i]) :
                    k-=1
                else:
                    triplet=[nums[i],nums[j],nums[k]]
                    final.append(triplet)
                    j+=1
                    k-=1
                    while j<k and nums[j]==nums[j-1]:
                        j+=1
                    while j<k and nums[k]==nums[k+1]:
                        k-=1
        return final
