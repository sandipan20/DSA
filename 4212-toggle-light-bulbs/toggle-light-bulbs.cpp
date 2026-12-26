class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> temp(101,0);
        for(int i:bulbs){
            temp[i]=!temp[i];
        }
        vector<int> ans;
        for(int i=1;i<101;i++){
            if(temp[i])
                ans.push_back(i);
        }
        return ans;
    }
};