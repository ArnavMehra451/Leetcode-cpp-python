class Solution:
    def twoSum(self, nums: list[int], target: int) -> list[int]:
        for i in range(0,len(nums),1):
            for j in range (1,len(nums),1):
                if nums[i]+nums[j]==target:
                    k=[i,j]
                    return k
        
