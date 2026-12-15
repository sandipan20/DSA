class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size();
        int n=land[0].size();
        vector<vector<int>> visited(m,vector<int>(n,0));

        int dx[]={-1,0,1,0};
        int dy[]={0,-1,0,1};

        vector<vector<int>> ans;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j] && !visited[i][j]){
                    visited[i][j]=1;
                    queue<pair<int,int>> q;
                    q.push({i,j});
                    int max_x=i;
                    int max_y=j;
                    while(!q.empty()){
                        auto [x,y]=q.front();
                        q.pop();

                        max_x=x;
                        max_y=y;

                        for(int k=0;k<4;k++){
                            int r=x+dx[k];
                            int c=y+dy[k];

                            if(r>=0&&r<m&&c>=0&&c<n&&land[r][c]&&!visited[r][c]){
                                visited[r][c]=1;
                                q.push({r,c});
                            }
                        }

                    }
                    ans.push_back({i,j,max_x,max_y});
                }
            }
        }
        return ans;
    }
};