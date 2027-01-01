class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        int target=n/3;
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        vector<int> ans;

        for(auto &a:mp){
            if(a.second>target){
                ans.push_back(a.first);
            }
        }
        return ans;
    }
};