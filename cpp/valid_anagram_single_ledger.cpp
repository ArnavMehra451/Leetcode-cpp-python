#include <unordered_map>
using namespace std;
class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> a;
        if(s.length()==t.length()){
            bool k=true;
            for(int i=0;i<s.length();i++){
                a[s[i]]++;
            }
            for(int i=0;i<s.length();i++){
                a[t[i]]--;
            }
            for (const auto& x: a){
                if (x.second !=0){
                    k=false;
                    break;
                }
            }
            return k;
        }
        return false;  
    }
};
