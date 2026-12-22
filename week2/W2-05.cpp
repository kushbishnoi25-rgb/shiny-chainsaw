class Solution {
public:
    vector<int> minimumTime(int n, vector<vector<int>>& edges, vector<int>& disappear) {
        priority_queue<pair<long long int,long long int>,vector<pair<long long int,long long int>>,greater<pair<long long int,long long int>>> pq;
        vector<pair<long long int,long long int>> adj[n];
        for(long long int i=0;i<edges.size();i++){
            long long int x=edges[i][0];
            long long int y=edges[i][1];
            long long int ti=edges[i][2];
            adj[x].push_back({y,ti});
            adj[y].push_back({x,ti});
        }
        vector<long long int> timeTaken(n,1e18);
        timeTaken[0]=0;
        pq.push({0,0});
        while(pq.size()!=0){
            long long int time=pq.top().first;
            long long int node=pq.top().second;
            pq.pop();
            if(time>timeTaken[node])continue;
            for(auto ab: adj[node]){
                long long int t=ab.second;
                long long int adjNode=ab.first;
                if(t+time>=disappear[adjNode])continue;
                if(t+time<timeTaken[adjNode]){
                    timeTaken[adjNode]=t+time;
                    pq.push({timeTaken[adjNode],adjNode});
                }
            }
        }
        vector<int>ans;
        for(long long int i=0;i<n;i++){
            if(timeTaken[i]==1e18)ans.push_back(-1);
            else ans.push_back(timeTaken[i]);
        }
        return ans;
    }
};
