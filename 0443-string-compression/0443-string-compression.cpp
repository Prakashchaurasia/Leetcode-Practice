class Solution {
public:
    int compress(vector<char>& chars) {
        int ans=0;
        int n=chars.size();
        int h=1;
        vector<char> hp;
        
        char c=chars[n-1];
        for(int i=n-2;i>=0;i--){
            if(chars[i]!=chars[i+1]){
                int d=0;
                if(h==1){
                    ans+=1;
                    h=1;
                    hp.push_back(c);
                    c=chars[i];
                    continue;
                }
                while(h>0){
                    hp.push_back((h%10)+'0');
                    d++;

                    h/=10;
                }

                ans+=d+1;
                h=1;
                hp.push_back(c);

                c=chars[i];
            }
            else h++;
        }
        int d=0;
        if(h==1) {
            hp.push_back(c);
            ans+=1;
        }
        else{
            while(h>0){
                hp.push_back((h%10)+'0');
                d++;
                h/=10;
            }
            hp.push_back(c);
            ans+=d+1;
        }
        reverse(hp.begin(),hp.end());
        chars=hp;
        return ans;
    }
};