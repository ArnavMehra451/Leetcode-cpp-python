#include <cctype>
class Solution {
public:
    bool isPalindrome(string s){
        int l=0;
        int h=s.length()-1;
        while (h>=l){
            if (isalnum(s[l]) && isalnum(s[h])){
                if (tolower(s[l]) != tolower(s[h])){
                    return false;
                    break;
                }
                l++;
                h--;
            }
            else{
                if (!isalnum(s[l])){
                    l++;
                }
                else{
                    h--;
                }
            }
        }
        return true;
    }
};
