#include <algorithm>
using namespace std;
class Solution {
public:
    int maxArea(vector<int>& height) {
        int max =0;
        int l=0;
        int h=height.size()-1;
        while(l<h){
            int width=h-l;
            int lenght=min({height[l],height[h]});
            int amt=lenght*width;
            if (amt > max) max=amt;

            if (height[l]>=height[h]) h--;
            else l++;
        }
        return max;
    }
};
