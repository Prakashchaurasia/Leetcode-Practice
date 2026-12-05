class Solution {
public:
    string resultingString(string s) {
        stack<int> st;
        int n=s.size();
        for(int i=0;i<n;i++){
            if(st.size()==0){
                st.push(s[i]-'a');
            }
            else{
                int h=st.top();
                int x=s[i]-'a';
                if(h==0){
                    if(x==1 || x==25) st.pop();
                    else st.push(x);
                }
                else if(h==25){
                    if(x==24 || x==0) st.pop();
                    else st.push(x);
                }
                else{
                   if(x==h+1 || x==h-1) st.pop();
                   else st.push(x);
                }
                
            }
        }
        string ans="";
        while(!st.empty()){
            ans+=(st.top()+'a');
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};