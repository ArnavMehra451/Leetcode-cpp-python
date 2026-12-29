class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l =0;
        int h =numbers.size()-1;
        vector<int> ans;
        while (l<h){
            int sum=numbers[l]+numbers[h];
            if (sum>target){ 
                h--;
            }
            else if(sum<target){
                l++;
            }
            else{ 
                ans={l+1,h+1};
                break;
            }
        }
        return ans;
    }
};
