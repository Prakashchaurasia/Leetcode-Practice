class Solution {
public:
    int n;
    void dfs(int i,vector<vector<int>>& graph,vector<vector<int>>& ans,vector<int> &h){
       h.push_back(i);
       for(auto ele:graph[i]){
          if(ele==n-1){
            h.push_back(ele);
            ans.push_back(h);
            h.pop_back();
          }
          else{
            dfs(ele,graph,ans,h);
            h.pop_back();
          } 
       }
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        n=graph.size();
        vector<int> h;
        vector<vector<int>> ans;

        dfs(0,graph,ans,h);
        return ans;
    }
};