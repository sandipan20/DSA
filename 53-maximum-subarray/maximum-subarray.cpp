class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        int current=0;
        int max_sum=INT_MIN;
        for(int i=0;i<n;i++){
            current+=nums[i];
            if(current<nums[i])
                current=nums[i];
            max_sum=max(max_sum,current);
        }
        return max_sum;
    }
};