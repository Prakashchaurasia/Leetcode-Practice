class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n=s.size();
        vector<int> suff(n);
        suff[n-1]=(shifts[n-1])%26;
        for(int i=n-2;i>=0;i--){
            suff[i]=(suff[i+1]+shifts[i])%26;
        }
        for(int i=0;i<n;i++){
            s[i]='a' + (((s[i]-'a')+(suff[i]%26))%26);
        }
        return s;
    }
};