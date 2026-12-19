class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int k=0;
        int n=s.size();
        string h="";
        for(int i=0;i<n;i++){
          h+=s[i];
          if(i==n-1 && h!=words[k]) return false;
          if(k>=words.size() && i<n) return false;
          if(h==words[k]){
            k++;
            h="";
          }
        }
        return true;
    }
};