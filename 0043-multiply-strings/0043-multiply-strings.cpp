class Solution {
public:
    string multiply(string num1, string num2) {
        int m=num1.size();
        int n=num2.size();
        if(num1=="0" || num2=="0") return "0";

        vector<string> help;
        for(int i=m-1;i>=0;i--){
            string h="";
            int carry=0;

            int p=num1[i]-'0';
            for(int k=0;k<(m-1-i);k++){
                h+='0';
            }

            for(int j=n-1;j>=0;j--){
                int q=num2[j]-'0';

                int mul=p*q;
                mul+=carry;
                char l=((mul%10)+'0');
                h=l+h;
                carry=mul/10;

            }
            if(carry>0){
                h=to_string(carry)+h;
            }
            help.push_back(h);
        }

        int t=help.size();
        for(int i=0;i<t;i++){
            string st=help[i];
            while(st.size()!=help[t-1].size()){
                st='0'+st;
            }
            help[i]=st;

        }
         
        string ans="";
        int carry=0;
        for(int i=help[t-1].size()-1;i>=0;i--){
           int sum=0;
           for(int j=0;j<help.size();j++){
              sum+=(help[j][i]-'0');
           }
           sum+=carry;
           ans=char((sum%10)+'0')+ans;
           carry=sum/10;
        }
        while(carry>0){
            ans=char((carry%10)+'0')+ans;
            carry/=10;
        }

        return ans;

    }
};