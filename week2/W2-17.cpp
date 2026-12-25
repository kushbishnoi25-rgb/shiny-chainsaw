class Solution {
private:
    vector<long long int> dijkstra(int n, vector<vector<pair<int,int>>> &adj, int src){
        vector<long long int> dist(n,1e18);
        dist[src]=0;
        priority_queue<pair<long long int,long long int>,vector<pair<long long int,long long int>>,greater<pair<long long int,long long int>>> pq;
        pq.push({0,src});
        while(pq.size()!=0){
	        long long int dis=pq.top().first;
	        int node=pq.top().second;
	        pq.pop();
	        if(dis>dist[node])continue;
	        for(auto ab: adj[node]){
	            long long int adjNode=ab.first;
	            long long int edgeWeight=ab.second;
	            if(dis+edgeWeight<dist[adjNode]){
	                dist[adjNode]=dis+edgeWeight;
	                pq.push({dist[adjNode],adjNode});
	            }
	        }
	    }
        return dist;
    }

public:
    long long minimumWeight(int n, vector<vector<int>>& edges, int src1, int src2, int dest) {
        vector<vector<pair<int,int>>> adj(n),reverseadj(n);
        for (int i = 0; i < edges.size(); i++) {
            int x = edges[i][0];
            int y = edges[i][1];
            int weight = edges[i][2];
            adj[x].push_back({y, weight});
            reverseadj[y].push_back({x,weight});
        }
        vector<long long int> d1;
        d1=dijkstra(n,adj,src1);
        vector<long long int> d2;
        d2=dijkstra(n,adj,src2);
        vector<long long int> d3;
        d3=dijkstra(n,reverseadj,dest);
        long long int ans=1e18;
        for(int i=0;i<n;i++){
            if(d1[i]==1e18||d2[i]==1e18||d3[i]==1e18)continue;
            ans=min(ans,d1[i]+d2[i]+d3[i]);
        }
    if(ans==1e18)return -1;
    else return ans;
    }
};
