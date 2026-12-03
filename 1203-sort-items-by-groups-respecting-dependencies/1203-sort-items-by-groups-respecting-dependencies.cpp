class Solution {
public:
    vector<int> topoSort(vector<vector<int>>& adj, vector<int>& indegree, int n) {
        queue<int> q;
        vector<int> ans;
        for(int i = 0; i < n; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }
        while(!q.empty()) {
            int h = q.front();
            q.pop();
            ans.push_back(h);
            for(auto ele : adj[h]) {
                indegree[ele]--;
                if(indegree[ele] == 0) {
                    q.push(ele);
                }
            }
        }
        if(ans.size() != n) return {};
        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {

        // Assign unique groups to ungrouped items
        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = m++;
            }
        }

        // Item graph and group graph
        vector<vector<int>> itemGraph(n);
        vector<int> itemIndegree(n, 0);

        vector<vector<int>> groupGraph(m);
        vector<int> groupIndegree(m, 0);

        // Build both graphs
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < beforeItems[i].size(); j++) {

                int prev = beforeItems[i][j];

                // Item dependency
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                // Group dependency
                if(group[prev] != group[i]) {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Topological sort of items
        vector<int> item = topoSort(itemGraph, itemIndegree, n);

        if(item.empty()) return {};

        // Topological sort of groups
        vector<int> groups = topoSort(groupGraph, groupIndegree, m);

        if(groups.empty()) return {};

        // Store items according to their groups
        vector<vector<int>> mp(m);

        for(auto x : item) {
            mp[group[x]].push_back(x);
        }

        // Construct final answer
        vector<int> ans;

        for(auto x : groups) {
            for(auto ele : mp[x]) {
                ans.push_back(ele);
            }
        }

        return ans;
    }
};