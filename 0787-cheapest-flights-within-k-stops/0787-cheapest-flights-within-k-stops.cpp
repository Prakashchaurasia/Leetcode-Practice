class Solution {
public:
    #define pp pair<int,pair<int,int>>
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        int s=flights.size();
        unordered_map<int, vector<pair<int,int>>> mp;
        vector<vector<int>> dist(n, vector<int>(k + 2, INT_MAX));
        dist[src][0] = 0;


        for(int i=0;i<s;i++){
            mp[flights[i][0]].push_back({flights[i][1], flights[i][2]}); 
        }

        priority_queue<pp,vector<pp>,greater<pp>> pq;
        pq.push({0,{src,0}});   //cost,point,stoppage

        while(!pq.empty()){
            auto it =pq.top();
            pq.pop();

            int oldCost=it.first;
            int oldDes=it.second.first;
            int stoppage=it.second.second;

            if(oldCost > dist[oldDes][stoppage]) continue;

            if(oldDes==dst) return oldCost;
            if(stoppage==k+1) continue;

            for(auto ele : mp[oldDes]) {
                int newCost = oldCost + ele.second;
                int newStops = stoppage + 1;

                if(newCost < dist[ele.first][newStops]) {
                    dist[ele.first][newStops] = newCost;
                    pq.push({newCost, {ele.first, newStops}});
                }
            }

        }

        return -1;

    }
};