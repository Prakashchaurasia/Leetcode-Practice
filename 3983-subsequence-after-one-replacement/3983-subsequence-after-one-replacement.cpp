class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size(),m=t.size();
        vector<int> pre(n+1,1e9);
        vector<int> suf(n+1,-1e9);
        pre[0]=-1;
        suf[n]=m;
        int j=0;
        for(int i=0;i<n;i++){
            while(j<m && t[j]!=s[i]) j++;
            if(j==m) break;
            pre[i+1]=j;
            j++;
        }
        if(pre[n]!=1e9) return true;
        j=m-1;
        for(int i=n-1;i>=0;i--){
            while(j>=0 && t[j]!=s[i]) j--;
            if(j<0) break;
            suf[i]=j;
            j--;
        }
        for(int k=0;k<n;k++){
            if(pre[k]==1e9 || suf[k+1]==-1e9) continue;
            if(pre[k]+1<suf[k+1]) return true;
        }
        
    return false;
    }
};