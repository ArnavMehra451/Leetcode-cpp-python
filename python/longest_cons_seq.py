class Solution:
    def longestConsecutive(self, nums: list[int]) -> int:
        ans=set()
        for x in nums:
            if x not in ans:
                ans.add(x)
        best=0
        for x in ans:
            count=0
            if (x-1) not in ans:
                curr=x
                count+=1
                while (curr+1) in ans:
                    curr+=1
                    count+=1
                if count>best:
                    best=count
        return best
        
