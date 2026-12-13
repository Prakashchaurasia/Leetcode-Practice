class Solution {
public:
    #define pp pair<int,pair<int,int>>
    int minimumEffortPath(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        vector<vector<int>> vis(n,vector<int> (m,0));
        priority_queue<pp,vector<pp>,greater<pp>> pq;
        pq.push({0,{0,0}});
        vis[0][0]=1;
        
        int ans=0;
        
        while(!pq.empty()){
            auto it=pq.top();
            pq.pop();
            ans=max(ans,it.first);
            int i=it.second.first;
            int j=it.second.second;
            vis[i][j]=1;
            
            if(i==n-1 && j==m-1) break;
            
            int dx[] = {-1,0,0,1};
            int dy[] = {0,-1,1,0};

            for(int k=0;k<4;k++){
                int nx = i + dx[k];
                int ny = j + dy[k];

                if(nx>=0 && nx<n && ny>=0 && ny<m){
                   if(vis[nx][ny]==0){
                     pq.push({abs(mat[i][j]-mat[nx][ny]),{nx,ny}});
                   }
                }
            }
        }
        return ans;        
    }
};