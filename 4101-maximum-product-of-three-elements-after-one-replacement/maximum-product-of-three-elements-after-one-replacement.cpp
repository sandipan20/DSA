class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int a=INT_MIN,b=INT_MIN+1;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>=a){
                b=a;
                a=abs(nums[i]);
            }
            else if(abs(nums[i])<a&&abs(nums[i])>b){
                b=abs(nums[i]);
            }
        }
        cout<<a<<b;
        return (long long)a*b*100000;


    }
};