class Solution {
    int dx[4]={-1,0,1,0};
    int dy[4]={0,-1,0,1};
    
    void dfs(int i,int j,vector<vector<int>> &marker,vector<vector<int>>& heights){
        marker[i][j]=1;
        for(int k=0;k<4;k++){
            int x=i+dx[k];
            int y=j+dy[k];

            if(x>=0 && x<heights.size() && y>=0 && y<heights[0].size()&&!marker[x][y]&&heights[x][y]>=heights[i][j]){
                dfs(x,y,marker,heights);
            }
        }
    }
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        // for dfs approach
        int m=heights.size();
        int n=heights[0].size();
        vector<vector<int>> pacific(m,vector<int>(n,0)),atlantis(m,vector<int>(n,0));

        //for pacific
        for(int i=0;i<m;i++){
            dfs(i,0,pacific,heights);
        }
        for(int i=0;i<n;i++){
            dfs(0,i,pacific,heights);
        }
        //for atlantic
        for(int i=m-1;i>=0;i--){
            dfs(i,n-1,atlantis,heights);
        }
        for(int i=n-1;i>=0;i--){
            dfs(m-1,i,atlantis,heights);
        }
        //give those as an ans which are common in both 
        vector<vector<int>> ans;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(pacific[i][j]&&atlantis[i][j]){
                    ans.push_back({i,j});
                }
            }
        }
        return ans;
    }
};