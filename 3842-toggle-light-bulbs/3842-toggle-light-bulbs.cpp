class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[bulbs[i]]++;
        }
        vector<int> ans;
        vector<int> h(101,0);
        for(auto ele:mp){
            if(ele.second%2) h[ele.first]=1;
        }
        // sort(ans.begin(),ans.end());
        for(int i=0;i<101;i++){
            if(h[i]==1) ans.push_back(i);
        }
        return ans;
    }
};