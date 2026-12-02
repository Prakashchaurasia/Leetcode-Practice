class Solution {
public:
    void dfs(int i, vector<vector<int>>& adj, vector<int>& vis, vector<int>& idx) {
        vis[i] = 1;
        idx.push_back(i);
        for(auto x : adj[i]) {
            if(!vis[x]) {
                dfs(x, adj, vis, idx);
            }
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<vector<int>> adj(n);
        for(int i = 0; i < pairs.size(); i++) {
            int u = pairs[i][0];
            int v = pairs[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> vis(n, 0);
        for(int i = 0; i < n; i++) {
            if(!vis[i]) {
                vector<int> idx;
                dfs(i, adj, vis, idx);

                string temp = "";

                for(auto x : idx) {
                    temp += s[x];
                }
                sort(idx.begin(), idx.end());
                sort(temp.begin(), temp.end());
                for(int j = 0; j < idx.size(); j++) {
                    s[idx[j]] = temp[j];
                }
            }
        }
        return s;
    }
};