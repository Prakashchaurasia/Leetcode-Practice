class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        vector<int> h;
        for(auto ele:mp){
            h.push_back(ele.second);
        }
        sort(h.begin(),h.end());
        reverse(h.begin(),h.end());
        int i=h.size()-1;
        int ans=0;
        while(i+1>k){
            ans+=h[i];
            i--;
        }
        return ans;
    }
};