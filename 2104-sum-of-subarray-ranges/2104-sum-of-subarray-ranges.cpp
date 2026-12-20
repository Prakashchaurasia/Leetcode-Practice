class Solution {
public:
    #define ll long long
    long long subArrayRanges(vector<int>& nums) {
        ll ans=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            ll mx=-1e18;
            ll mn=1e18;
            for(int j=i;j<n;j++){
              mx=max(mx,(long long)nums[j]);
              mn=min(mn,(long long)nums[j]);
              ans+=(mx-mn);
            }
        }
        return ans;
    }
};