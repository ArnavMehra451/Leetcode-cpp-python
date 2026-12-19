class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        k=False
        a,b=dict(),dict()
        if len(s)==len(t):    
            for i in range(0,len(s),1):
                if s[i] in a.keys():
                    a[s[i]]=a[s[i]]+1
                else:
                    a[s[i]]=1
                if t[i] in b.keys():
                    b[t[i]]=b[t[i]]+1
                else:
                    b[t[i]]=1
            if a==b:
                k=True
        return k
