class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int k=0;
        int n=s.size();
        string h="";
        for(int i=0;i<words.size();i++){
          h+=words[i];
          if(h.size()>s.size()) return false;
          if(h==s) return true;
        }
        return false;
    }
};