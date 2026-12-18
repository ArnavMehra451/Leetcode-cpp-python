class Solution:
    def containsDuplicate(self, nums: list[int]) -> bool:
        s=set()
        k=False
        for i in range(0,len(nums),1):
            if nums[i] in s:
                k=True
            else:
                s.add(nums[i])
        return k
        
        
