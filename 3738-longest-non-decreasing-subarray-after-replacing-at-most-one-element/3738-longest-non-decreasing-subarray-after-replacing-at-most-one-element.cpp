class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int i=0;
        int prevlen=0;
        int result=1;
        while(i<n){
            int j=i;
            while(j+1<n && nums[j]<=nums[j+1]){
                j++;
            }
            int len=j-i+1;

            // increase by 1 default
            result=max(result,min(n,len+1));

            bool changeLeft=((i>=2) && (nums[i-2]<=nums[i]));
            bool changeCurr=((i>=1 && i+1<n) && (nums[i-1]<=nums[i+1]));

            if(changeLeft || changeCurr){
                result=max(result,(prevlen+len));
            }
            prevlen=len;
            i=j+1;
        }
        return result;

    }
};