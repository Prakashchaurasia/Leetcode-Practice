class Solution {
public:
    int find(vector<int>& par,int x){
        if(par[x]==x) return x;
        return par[x]=find(par,par[x]);
    }
    void Union(int a,int b,vector<int> &par,vector<int> &sz){
        a=find(par,a);
        b=find(par,b);
        if(a==b) return;

        if(sz[a]<=sz[b]){
            sz[b]+=sz[a];
            par[a]=b;
        }
        else{
            sz[a]+=sz[b];
            par[b]=a;
        }

    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        vector<int> par(n);
        for(int i=0;i<n;i++){
            par[i]=i;
        }
        vector<int> sz(n,1);
        for(int i=0;i<pairs.size();i++){
            Union(pairs[i][0],pairs[i][1],par,sz);
        }

        vector<vector<int>> adj(n);
        for(int i=0;i<n;i++){
            adj[find(par,i)].push_back(i);
        }

        for(int i=0;i<n;i++){
            if(adj[i].size()>0){
                string temp="";
                for(auto ele:adj[i]){
                   temp+=s[ele];
                }
                sort(temp.begin(),temp.end());
                sort(adj[i].begin(),adj[i].end());
                for(int j=0;j<temp.size();j++){
                  s[adj[i][j]]=temp[j];
                }
            }
        }
        return s;

    }
};