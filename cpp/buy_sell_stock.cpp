class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxp=0;
        int l=0, r=0;
        while (r < prices.size()) {
            if (prices[r]<prices[l]) l=r;
            int profit=prices[r] - prices[l];
            if (profit>maxp) maxp=profit;
            r++;
        }
        return maxp;
    }
};
