
class Solution {
public:
    unordered_map<int,vector<int>> adj;
    
    void dfs(int node,vector<int>& ans){
        while(!adj[node].empty()){
            int ele=adj[node].back();
            adj[node].pop_back();
            dfs(ele,ans);
        }
        ans.push_back(node);
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,int> in,out;
        
        for(auto &ele:pairs){
            adj[ele[0]].push_back(ele[1]);
            out[ele[0]]++;
            in[ele[1]]++;
        }

        int start=pairs[0][0];

        for(auto &ele:out){
            if(ele.second-in[ele.first]==1){
                start=ele.first;
                break;
            }
        }

        vector<int> path;
        dfs(start,path);
        reverse(path.begin(),path.end());

        vector<vector<int>> ans;

        for(int i=1;i<path.size();i++){
            ans.push_back({path[i-1],path[i]});
        }

        return ans;
    }
};
