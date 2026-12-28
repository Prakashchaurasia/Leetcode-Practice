class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> diff(n + 1, 0);
        for(int i=0;i<n;i++) {
            if(lights[i] != 0) {
                int l =max(0, i - lights[i]);
                int r =min(n - 1, i + lights[i]);
        
                diff[l]++;
                diff[r + 1]--;
            }
        }       
        vector<int> v(n, 0);
        int cur = 0;       
        for(int i = 0; i < n; i++) {
            cur += diff[i];
            if(cur > 0) v[i] = 1;
        }
        int count=0;
        vector<int> cont;
        for(int i=0;i<n;i++){
            if(v[i]==0) count++;
            else{ 
                cont.push_back(count);
                count=0;
            }
        }
        cont.push_back(count);       
        int ans=0;
        for(int i=0;i<cont.size();i++){
            if(cont[i]%3!=0) ans+=(cont[i]/3)+1;
            else ans+=(cont[i]/3);
        }
        
        
        return ans;
    }
};