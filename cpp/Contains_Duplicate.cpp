using namespace std;
#include <unordered_set>
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> set;
        bool k= false;
        for(int i=0;i<nums.size();i++){
            if(set.count(nums[i])){
                k=true;
            }
            else{
                set.insert(nums[i]);
            }
        }
        return k;
    }
};
