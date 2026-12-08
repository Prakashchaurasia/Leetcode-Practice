#define ll long long
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return 0;

        vector<ll> h(n);
        vector<ll> pre(n);
        vector<ll> suff(n);
        
        pre[0]=nums[0];
        suff[n-1]=nums[n-1];

        for(int i=1;i<n;i++){
            pre[i]=pre[i-1]+nums[i];
            suff[n-i-1]=suff[n-i]+nums[n-i-1];
        }

        // for(int i=n-2;i>=0;i--){
        //     suff[i]=suff[i+1]+nums[i];
        // }

        for(int i=0;i<n;i++){
          if(i!=n-1)  h[i]=abs((pre[i]/(i+1))-(suff[i+1]/(n-i-1)));
          else{
            h[i]=abs((pre[i]/(i+1))-0);
          }
        }

        int mn=*min_element(h.begin(),h.end());

        // ll mn=1e18;
        // int ans=-1;

        for(int i=0;i<n;i++){
            // if(h[i]<mn){
            //     mn=h[i];
            //     ans=i;
            // }
            if(h[i]==mn) return i;
        }

        return 0;

    }
};