class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int n=nums.size();
        long long fm=1e18;
        long long sm=1e18;
        for(int i=0;i<n;i++){
           if(nums[i]<=fm) fm=nums[i];
           else if(nums[i]<=sm) sm=nums[i];
           else return true;
        }
        return false;
    }
};