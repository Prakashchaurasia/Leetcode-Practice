class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<int> h(101,0);
        for(int i=0;i<n;i++){
            if(h[bulbs[i]]) h[bulbs[i]]=0;
            else h[bulbs[i]]=1;

        }
        vector<int> ans;
        for(int i=0;i<101;i++){
            if(h[i]==1) ans.push_back(i);
        }
        return ans;
    }
};