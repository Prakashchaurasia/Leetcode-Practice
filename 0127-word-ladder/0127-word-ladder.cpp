class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> st;
        for(int i=0;i<wordList.size();i++){
            st.insert(wordList[i]);
        }
        queue<pair<string,int>> q;
        q.push({beginWord,1});

        while(!q.empty()){
            string h=q.front().first;
            int n=q.front().second;
            q.pop();
            if(h==endWord) return n;
            for(int i=0;i<h.size();i++){
                char ch=h[i];
                for(int j=0;j<26;j++){
                    h[i]=j+'a';
                    if(st.count(h)){
                        q.push({h,n+1});
                        st.erase(h);
                    }
                }
                h[i]=ch;
            }
        }

        return 0;

    }
};