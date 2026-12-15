class Solution {
public:
     int n,m;
     void dfs(int r1,int c1,vector<vector<int>>& land,int &r2,int &c2){
        if(r1<0 || c1<0 || r1>=n || c1 >=m || land[r1][c1]==0) return;
          land[r1][c1]=0;
          r2 = max(r1,r2);
          c2 = max(c1,c2);
          int x[]={-1,1,0,0};
          int y[]={0,0,-1,1};
          for(int d=0;d<4;d++){
            int nr = r1 + x[d];
            int nc = c1 + y[d];
            dfs(nr,nc,land,r2,c2);
          }
     }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
          n = land.size();
          m = land[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
              if(land[i][j]==1){
                int r2 = i;
                int c2 = j;
                dfs(i,j,land,r2,c2);
                ans.push_back({i,j,r2,c2});
              }
                }
            }
        return ans;
    }
};