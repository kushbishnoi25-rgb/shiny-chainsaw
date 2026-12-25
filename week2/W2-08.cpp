class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n=points.size();
        vector<pair<int,long long int>> adj[n];
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i!=j){
                    adj[i].push_back({j,abs(points[i][0]-points[j][0])+abs(points[i][1]-points[j][1])});
                    adj[j].push_back({i,abs(points[i][0]-points[j][0])+abs(points[i][1]-points[j][1])});
                }
            }
        }
        priority_queue<pair<long long int,int>,vector<pair<long long int,int>>,greater<pair<long long int,int>>> pq;
        vector<int> vis(n,0);
        pq.push({0,0});
        long long int i=0,sum=0;
        while(i!=n){
            auto[weight,node]=pq.top();
            pq.pop();
            if(vis[node]!=0)continue;
            sum+=weight;
            vis[node]=1;i++;
            for(auto ab: adj[node]){
                long long int dis=ab.second;
                int adjNode=ab.first;
                if(vis[adjNode]==0){
                    pq.push({dis,adjNode});
                }
            }
        }
        return sum;
    }
};
