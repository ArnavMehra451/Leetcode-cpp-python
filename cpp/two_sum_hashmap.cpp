using namespace std;
#include <unordered_map>
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> group;
        vector<int> k;
        for (int i=0;i<nums.size();i++){
            int need=target-nums[i];
            if (group.count(need)){
                k={group[need],i};
            }
            else{
                group[nums[i]]=i;
            }
        }
        return k;
    }
};
