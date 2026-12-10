class Solution {
public:
    string sortVowels(string s) {
        string h="";
        unordered_set<char> st={'a','e','i','o','u','A','E','I','O','U'};
        for(int i=0;i<s.size();i++){
            if(st.count(s[i])){
                h+=s[i];
            }
        }
        sort(h.begin(),h.end());
        int a=0;
        for(int i=0;i<s.size();i++){
            if(st.count(s[i])){
                s[i]=h[a];
                a++;
            }
        }
        return s;



    }
};