class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[bulbs[i]]++;
        }
        vector<int> ans;
        for(auto ele:mp){
            if(ele.second%2) ans.push_back(ele.first);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};