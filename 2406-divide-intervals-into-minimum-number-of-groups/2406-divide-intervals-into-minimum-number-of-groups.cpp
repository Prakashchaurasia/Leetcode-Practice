class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        int n=intervals.size();
        int count =0;
        priority_queue<int,vector<int> ,greater<int>> pq;
        for(int i=0;i<n;i++){
           int x=intervals[i][0];
           int y=intervals[i][1];
           if(pq.empty()){
             count++;
             pq.push(y);
           }
           else{
             if(x<=pq.top()){
                count++;
                pq.push(y);
             }
             else{
                pq.pop();
                pq.push(y);
             }
           }
        }
        return count;
    }
};