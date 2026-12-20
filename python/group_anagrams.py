class Solution:
    def groupAnagrams(self, strs: list[str]) -> list[list[str]]:
        group=defaultdict(list)
        for x in strs:
            k="".join(sorted(x))
            group[k].append(x)

        ans=[]
        for value in group.values():
            ans.append(value)
        return ans
        
