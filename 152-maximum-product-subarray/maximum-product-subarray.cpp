class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int currmax=1;
        int currmin=1;
        int ans=INT_MIN;
        for(int i:nums){
            if(i<0)
                swap(currmax,currmin);

            currmin=min(i,currmin*i);
            currmax=max(i,currmax*i);
            ans=max(ans,currmax);
        }
        return ans;
    }
};