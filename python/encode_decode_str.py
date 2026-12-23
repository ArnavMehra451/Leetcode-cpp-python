class Solution:

    def encode(self, strs):
        data=""
        for s in strs:
            data=data+str(len(s))+"#"+s
        return data

    def decode(self, data):
        i=0
        ans=[]
        while i<len(data):
            j=i
            while j<len(data) and data[j]!= "#":
                j+=1
            l=int(data[i:j])
            start=j+1
            ans.append(data[start:start+l])
            i=start+l
        return ans
