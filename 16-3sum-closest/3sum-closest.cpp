class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int a,b,c;
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int sum;
        int ans=nums[0]+nums[1]+nums[2];
        for(int i=0;i<n;i++){
            a=i+1;b=n-1;
            while(a<b){
                sum=nums[i]+nums[a]+nums[b];
                if(abs(target-sum)<abs(target-ans))
                    ans=sum;
                if(sum==target)
                    return sum;
                if(sum>target){
                    b--;
                }
                if(sum<target){
                    a++;
                }

            }
        }
        return ans;
    }
};