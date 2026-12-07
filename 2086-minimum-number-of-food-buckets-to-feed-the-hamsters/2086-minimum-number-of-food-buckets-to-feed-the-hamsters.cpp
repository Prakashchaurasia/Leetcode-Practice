class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        vector<int> h(n,0);
        for(int i=0;i<n;i++){
            if(hamsters[i]=='H'){
                if(i==0){
                    if(i+1<n){
                        if( hamsters[i+1]=='.'){
                            h[i+1]=1;
                        }
                        else return -1;
                    }
                    else return -1;
                    
                }
                else if(i==n-1){
                    if(hamsters[i-1]=='.') h[i-1]=1;
                    else return -1;
                }
                else{
                    if(hamsters[i-1]!='.' && hamsters[i+1]!='.') return -1;
                    else if(hamsters[i-1]=='.' && hamsters[i+1]=='.'){
                        if(h[i-1]==1) continue;
                        else{
                            h[i+1]=1;
                        }
                    }
                    else if(hamsters[i+1]=='.'){
                        if(h[i+1]==1) continue;
                        else h[i+1]=1;
                    }
                    else{
                        h[i-1]=1;
                    }                   
                }

            }
        }
        int ans=0;
        for(int i=0;i<n;i++){
            if(h[i]==1) ans++;
        }
        return ans;
    }
};