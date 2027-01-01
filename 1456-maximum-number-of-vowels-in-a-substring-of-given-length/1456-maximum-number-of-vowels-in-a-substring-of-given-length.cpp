class Solution {
public:
    int maxVowels(string s, int k) {
        int n=s.size();
        int h=0,ans=0;
        unordered_set<char> st={'a','e','i','o','u'};
        for(int i=0;i<k;i++){
            if(st.count(s[i])){
                h++;
            }
        }
        ans=h;
        int i=0,j=k;
        while(j<n){
           if(st.count(s[j]) && !st.count(s[i])){
             h++;
             ans=max(ans,h);
           }
           else if(!st.count(s[j]) && st.count(s[i])){
             h--;
           }
           j++;
           i++;

        }

        return ans;

    }
};