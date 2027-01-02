class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        vector<int> v(10,0);
        for(int i=0;i<n;i++){
            if(s[i] >= '0' && s[i] <= '9') v[s[i] - '0'] = 1;
        }
        int h=0;
        for(int i=9;i>=0;i--){
            if(v[i]==1){
                h++;
                if(h==2) return i;
            }
        }
        return -1;
    }
};