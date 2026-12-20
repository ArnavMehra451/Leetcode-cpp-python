using namespace std;
#include <algorithm>
#include <vector>
#include <unordered_map>
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> group;
        for(const auto& x:strs){
            string k=x;
            sort(k.begin(),k.end());
            group[k].push_back(x);
        }

        vector<vector<string>> ans;
        ans.reserve(group.size());
        for( const auto& x:group){
            ans.push_back(x.second);
        }
        return ans;
    }
};
