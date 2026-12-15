class Solution {
public:
    vector<vector<int>> ans;
    int n,m;
    void dfs(int i,int j,vector<vector<int>>& land,vector<vector<int>>& vis,vector<int>& h){
        vis[i][j]=1;
        int oi=h[2];
        int oj=h[3];

        if(i>oi){
           h[2]=i;
           h[3]=j;
        }
        if(i==oi){
            if(j>oj) h[3]=j;
        }

        int dx[]={-1,1,0,0};
        int dy[]={0,0,1,-1};

        for(int k=0;k<4;k++){
            int ni=i+dx[k];
            int nj=j+dy[k];

            if(ni>=0 && ni<n && nj>=0 && nj<m){
                if(vis[ni][nj]==0 && land[ni][nj]==1){
                    dfs(ni,nj,land,vis,h);
                }
            }
        }


    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        n=land.size();
        m=land[0].size();
        vector<vector<int>> vis(n,vector<int> (m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(vis[i][j]==0 && land[i][j]==1){
                    vector<int> h={i,j,i,j};
                    dfs(i,j,land,vis,h);
                    ans.push_back(h);
                }
            }
        }
        return ans;

    }
};