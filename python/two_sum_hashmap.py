class Solution:
    def twoSum(self, nums: list[int], target: int) -> list[int]:
        k=list()
        grp=dict()
        for i in range(0,len(nums),1):
            need=target-nums[i]
            if need in grp.keys():
                k=[grp[need],i]
            else:
                grp[nums[i]]=i
        return k
        
