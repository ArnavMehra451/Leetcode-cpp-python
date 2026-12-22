class Solution:
    def topKFrequent(self, nums: list[int], k: int) -> list[int]:
        freq=dict()
        fin=defaultdict(list)
        ans=[]
        for x in nums:
            if x in freq.keys():
                freq[x]=freq[x]+1
            else:
                freq[x]=1
        for y in freq.keys():
            fin[freq[y]].append(y)
        l=list(fin.keys())
        l.sort(reverse=True)
        for z in l:
            for i in fin[z]:
                if len(ans)<k:
                    ans.append(i)
        return ans

        
        
