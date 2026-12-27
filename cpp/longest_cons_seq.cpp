class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> ans;
        for (int x: nums){
            if(ans.count(x)) continue;
            else{
                ans.insert(x);
            }
        }
        int best=0;
        for (int x :ans){
            int count=0;
            if (!ans.count(x-1)){
                int curr=x;
                count++;
                while(ans.count(curr+1)){
                    curr++;
                    count++;
                }
                if (count>best){
                    best=count;

                }
            }
        }
        return best;
    }
};
