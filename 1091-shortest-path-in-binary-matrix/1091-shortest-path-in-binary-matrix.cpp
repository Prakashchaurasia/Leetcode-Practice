class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        vector<vector<int>> vis(n,vector<int> (n,-2));
        queue<vector<int>> q;
        q.push({0,0,1});
        vis[0][0]=2;
        if(grid[n-1][n-1]==1) return -1;
        if(grid[0][0]==1) return -1;


        while(!q.empty()){
            vector<int> h=q.front();
            q.pop();
            
            int i=h[0];
            int j=h[1];
            
            int d=h[2];
            if(i==n-1 && j==n-1) return d;

            int dx[] = {-1,-1,-1,0,0,1,1,1};
            int dy[] = {-1,0,1,-1,1,-1,0,1};

            for(int k=0;k<8;k++){
                int nx = i + dx[k];
                int ny = j + dy[k];

                if(nx>=0 && nx<n && ny>=0 && ny<n){
                   if(vis[nx][ny]==-2 && grid[nx][ny]==0){
                     q.push({nx,ny,d+1});
                     vis[nx][ny]=2;
                   }
                }
            }
        }                   
        return -1;
    }
};