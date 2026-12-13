class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n=s.size();
        long long sum=0;
        sum=(shifts[n-1])%26;
        s[n-1]='a' + (((s[n-1]-'a')+(sum))%26);
        for(int i=n-2;i>=0;i--){
            sum=(sum+shifts[i])%26;
            s[i]='a' + (((s[i]-'a')+(sum))%26);
        }
        return s;
    }
};