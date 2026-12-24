class Solution {
public:
    int bulbSwitch(int n) {
        long long low=0;
        long long high=n;
        while(low<=high){
            long long mid=low+(high-low)/2;
            if(mid*mid==n) return mid;
            if(mid*mid<n) low=mid+1;
            if(mid*mid>n) high=mid-1;
        }
        return high;
    }
};


      