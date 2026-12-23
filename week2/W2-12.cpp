class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<pair<int,int>> adj[n];
        for(int i=0;i<flights.size();i++){
            int x=flights[i][0],y=flights[i][1],weights=flights[i][2];
            adj[x].push_back({y,weights});
        }
        queue<tuple<int,int,int>> pq;
        vector<int> price(n,1e9);
        price[src]=0;
        int stops=0;
        pq.push({0,src,0});
        
        while(pq.size()!=0){
            auto [p,node,stop]=pq.front();
            pq.pop();
            for(auto ab: adj[node]){
                int adjNode=ab.first;
                int pr=ab.second;
                if(stop<=k ){
                    if(p+pr<price[adjNode]){
                        price[adjNode]=p+pr;
                        pq.push({price[adjNode],adjNode,stop+1});
                    }
                }

            }
        }
        if(price[dst]==1e9)return -1;
        else return price[dst];
    }
};
