class Solution {
public:
    bool closeStrings(string word1, string word2) {
        int n=word1.size();
        int m=word2.size();
        if(n!=m) return false;
        unordered_map<char,int> mp1;
        unordered_map<char,int> mp2;
        unordered_map<int,int> mp3;

        for(int i=0;i<n;i++){
            mp1[word1[i]]++;
        }
        for(int i=0;i<m;i++){
            mp2[word2[i]]++;
        }
        for(auto ele:mp1){
            mp3[ele.second]++;
        }
        for(auto ele:mp2){
            if(mp1.count(ele.first) && mp3.count(ele.second)){
                mp3[ele.second]--;
                if(mp3[ele.second]==0){
                    mp3.erase(ele.second);
                }
            }
            else return false;
        }
        return true;
    }
};