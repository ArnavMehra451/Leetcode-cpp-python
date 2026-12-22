#include <unordered_map>
#include <map>
#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        map<int,vector<int>,greater<int>> fin;
        vector<int> ans;
        for (int i=0;i<nums.size();i++){
            freq[nums[i]]++;
        }
        for ( const auto& x : freq){
            fin[x.second].push_back(x.first);
        }
        for (const auto& [key,val] : fin){
            for (int x : fin.at(key))
            if(ans.size()<k){
                ans.push_back(x);
            }
            else{
                break;
            }
        }
        return ans;
    }
};
