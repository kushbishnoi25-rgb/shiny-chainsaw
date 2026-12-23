class Solution {
    private:
    int dfs(vector<int> &vis, vector<vector<pair<long long int,long long int>>> &adj, int n, vector<long long int> & dist ,int node){
        if(node==n)return 1;
        if(vis[node]!=-1)return vis[node];
        long long int ans=0;
        for(auto ab: adj[node]){
            int x=ab.first;
            if(dist[node]<=dist[x])continue;
            ans+=dfs(vis,adj,n,dist,x);
        }
        return vis[node]=ans%1000000007;
    }
    
public:
    int countRestrictedPaths( int n, vector<vector< int>>& edges) {
        //At every step the distanceToLastNode(x) should decrease.
        vector<long long int> distanceToLastNode(n+1,1e18);
        vector<vector<pair<long long int,long long int>>> adj(n+1);
        for(long long int i=0;i<edges.size();i++){
            long long int x=edges[i][0],y=edges[i][1],weights=edges[i][2];
            adj[x].push_back({y,weights});
            adj[y].push_back({x,weights});
        }
        distanceToLastNode[n]=0;
        priority_queue<pair<long long int,long long int>,vector<pair<long long int,long long int>>,greater<pair<long long int,long long int>>> pq;
        pq.push({0,n});
        while(pq.size()!=0){
            auto [dist,node]=pq.top();
            pq.pop();
            if(dist>distanceToLastNode[node])continue;
            for(auto ab: adj[node]){
                long long int adjNode=ab.first;
                long long int edge=ab.second;
                if(edge+dist<distanceToLastNode[adjNode]){
                    distanceToLastNode[adjNode]=edge+dist;
                    pq.push({distanceToLastNode[adjNode],adjNode});
                }
            }
        }
        vector<int> vis(n+1,-1);

        int x=dfs(vis,adj,n,distanceToLastNode,1);
        return x;
    }
};
