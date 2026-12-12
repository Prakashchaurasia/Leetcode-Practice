class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        int mx=0;
        int idx=-1;
        for(int i=0;i<n;i++){
            nums[i]=abs(nums[i]);
            if(mx<nums[i]){
                mx=nums[i];
                idx=i;
            }
        }
        int mx2=0;
        for(int i=0;i<n;i++){
            if(i!=idx){
                mx2=max(mx2,nums[i]);
            } 
        }
        // sort(nums.begin(),nums.end());
        long long ans=1;
        // ans=1LL*(ans*nums[n-1]*nums[n-2]*100000);
        ans=1LL*(ans*mx*mx2*100000);
        return ans;

    }
};