class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int sz=s.size();
        int n=shifts.size();
        vector<long long> sum(sz+1,0);
        for(int i=0;i<n;i++){
            int l=shifts[i][0];
            int r=shifts[i][1];
            int sh=shifts[i][2];
            int x;
            if(sh==0){
                x=-1;
            }
            else{
                x=1;
            }
            sum[l]+=x;
            sum[r+1]-=x;
        }
        long long add=0;
        for(int i=0;i<sz;i++){
            add+=sum[i];
            add=((add%26) +26)%26;
            s[i]='a'+(((s[i]-'a')+add)%26);
        }
        return s;
    }
};