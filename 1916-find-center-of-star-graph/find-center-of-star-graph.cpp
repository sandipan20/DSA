// class Solution {
// public:
//     int findCenter(vector<vector<int>>& edges) {
//         unordered_map<int,int> mp;
//         for(int i=0;i<edges.size();i++){
//             mp[edges[i][0]]++;
//             mp[edges[i][1]]++;
//         }
//         int ans=0;
//         int max=0;
//         for(auto &i:mp){
//             if(i.second>max){ 
//                 ans=i.first;
//                 max=i.second;
//             }

//         }
//         return ans;
//     }
// }; //my solution


class Solution {//optimal
public:
    int findCenter(vector<vector<int>>& edges) {
        return (edges[0][0] == edges[1][0] ||
                edges[0][0] == edges[1][1])
                ? edges[0][0] : edges[0][1];
    }
};