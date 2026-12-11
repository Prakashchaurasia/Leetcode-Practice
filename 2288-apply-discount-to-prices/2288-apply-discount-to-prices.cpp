class Solution {
public:
    string discountPrices(string s, int discount) {
        int n=s.size();
        int i=0;
        string ans="";
        while(i<n){
            if(s[i]=='$'){

                ans+=s[i];
                if(i-1>=0 && s[i-1]!=' '){
                    i++;
                    continue;
                }
               int j=i+1;
               long double h=0;
               string p="";
               while(j<n && s[j]>='0' && s[j]<='9' ){
                  p+=s[j];
                  h=h*10+(s[j]-'0');
                  j++;
               }
               if(j>i+1 && (j==n || s[j]==' ')){
                  h=h*(1-(discount/100.0));
                //   h = round(h * 100.0) / 100.0;
                  stringstream ss;
                  ss<<fixed<<setprecision(2)<<h;
                  ans+=ss.str();
                  i=j-1;
               }
               else{
                 ans+=p;
                 i=j-1;
                }
            }
            else ans+=s[i];
            i++;

        }
        return ans;
    }
};