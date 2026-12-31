class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int h=n;
        int x=flowerbed.size();
        if(x==1 && n<=1){
            if(flowerbed[0]==0) return true;
        } 
        // unordered_map<int,int> mp;
        // int count=0;
        // for(int i=0;i<x;i++){
            
        //     if(flowerbed[i]==1){
        //         mp[count]++;
        //         count=0;
        //     }
        //     else count++;
        // }
        // for(auto ele: mp){
        //     int t=ele.first-1;
        //     t/=2;
        //     t*=ele.second;
        //     h-=t;
        // }
        // if(h<=0) return true;
        // return false;
        for(int i=0;i<x;i++){
            if(i==0){
                if(flowerbed[i]==0){
                    if(i+1<x && flowerbed[i+1]==0){
                        h--;
                        flowerbed[i]=1;
                    }
                }
            }
            else if(i==x-1){
                if(flowerbed[i]==0){
                    if(flowerbed[i-1]==0){
                        h--;
                        flowerbed[i]=1;
                    }
                }
            }
            else{
                if(flowerbed[i]==0){
                    if(flowerbed[i+1]==0 && flowerbed[i-1]==0){
                        flowerbed[i]=1;
                        h--;
                    }
                }
            }
        }
        if(h>0) return false;
        return true;
    }
};