class Solution:
    def isPalindrome(self, s: str) -> bool:
        l=0
        h=len(s)-1
        while (h>=l):
            if s[l].isalnum() and s[h].isalnum():
                if (s[l].lower() !=s[h].lower()):
                    return False
                    break
                l+=1
                h-=1
            else:
                if not s[l].isalnum():
                    l+=1
                else:
                    h-=1
        return True  
