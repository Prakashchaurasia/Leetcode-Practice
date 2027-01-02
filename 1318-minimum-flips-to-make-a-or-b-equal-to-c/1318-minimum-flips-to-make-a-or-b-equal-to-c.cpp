class Solution {
public:
    bool isSet(int x,int i){
        return x&(1<<i);
    }
    int minFlips(int a, int b, int c) {
        int h=0,ans=0;
        while(h<32){
            bool i1=isSet(a,h);
            bool i2=isSet(b,h);
            bool i3=isSet(c,h);

            if(i1 && i2){
                if(!i3) ans+=2;
            }
            else if(i1 || i2){
                if(!i3) ans+=1;
            }
            else{
                if(i3) ans+=1;
            }

            h++;
        }
        return ans;
    }
};