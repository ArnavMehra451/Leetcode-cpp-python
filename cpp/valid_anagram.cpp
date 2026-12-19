#include <unordered_map>
using namespace std;
class Solution {
public:
    bool isAnagram(string s, string t) {
        bool k=false;
        unordered_map<char,int> a,b;
        if(s.length()==t.length()){
            for(int i=0;i<s.length();i++){
                a[s[i]]++;
                b[t[i]]++;
            }
            if(a==b){
                k=true;
            }
        }
        return k;  
    }
};
