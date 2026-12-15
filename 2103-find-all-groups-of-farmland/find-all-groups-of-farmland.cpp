class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>>ans;
        vector<vector<bool>>vis(m,vector<bool>(n,false));

        int dr[] = {-1,0,1,0};
        int dc[] = {0,1,0,-1};

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j] == 1 && !vis[i][j]){
                    queue<pair<int,int>>q;
                    q.push({i,j});
                    vis[i][j] = true;

                    int r1=i,c1=j;
                    int r2=i,c2=j;


                    while(!q.empty()){
                        auto[r,c] = q.front();
                        q.pop();
                        r2 = max(r2,r);
                        c2 = max(c2,c);


                        for(int k=0;k<4;k++){
                            int nr = r + dr[k];
                            int nc = c + dc[k];

                            if(nr>=0 && nr < m &&
                            nc >=0 && nc < n &&
                            land[nr][nc]==1 &&
                            !vis[nr][nc]){
                            vis[nr][nc] = true;
                            q.push({nr,nc});
                            }

                        }
                    }

                    ans.push_back({r1,c1,r2,c2});


                }
            }
        }

        return ans;
    }
};