class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        a=dict()
        if len(s)==len(t):
            k=bool()   
            for i in range(0,len(s),1):
                if s[i] in a.keys():
                    a[s[i]]=a[s[i]]+1
                else:
                    a[s[i]]=1
            for i in range(0,len(s),1):
                if t[i] in a.keys():
                    a[t[i]]=a[t[i]]-1
                else:
                    a[t[i]]=-1
            for x in a.keys():
                if(a[x]!=0):
                    k=False
                    break
                else:
                    k=True
            return k
            
        return False
