class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        int m=operations.size();
        unordered_map<int ,vector<int>> mp;
        for (int i=0;i<n;i++){
            mp[nums[i]].push_back(i);
        }

        for(int i=0;i<m;i++){
            vector<int> h;
            h=mp[operations[i][0]];
            mp[operations[i][1]]=h;
            mp.erase(operations[i][0]);
        }

        vector<int> ans(n);

        for(auto ele:mp){
            int x=ele.first;
            for(auto e:ele.second){
                ans[e]=x;
            }
        }
        return ans;

    }
};