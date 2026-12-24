class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> answer(nums.size());
        int pref=1;
        int suf=1;
        for (int i=0;i<nums.size();i++){
            answer[i]=pref;
            pref*=nums[i];
        }
        for(int j=nums.size()-1;j>=0;j--){
            answer[j]=answer[j]*suf;
            suf*=nums[j];
        }
        return answer;
    }
};
