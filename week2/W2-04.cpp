class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        vector<pair<int,int>> adj[n];
        for(int i=0;i<roads.size();i++){
            int x=roads[i][0];
            int y=roads[i][1];
            int time=roads[i][2];
            adj[x].push_back({y,time});
            adj[y].push_back({x,time});
        }
        priority_queue<pair<long long int,long long int>,vector<pair<long long int,long long int>>,greater<pair<long long int,long long int>>> pq;
        vector<long long int> timeTaken(n,1e18);
        timeTaken[0]=0;
        pq.push({0,0});
        vector<long long int> times(n);
        times[0]=1;
        while(pq.size()!=0){
            long long int t=pq.top().first;
            int node=pq.top().second;
            pq.pop();
            
            for(auto ab: adj[node]){
                long long int adjNode=ab.first;
                long long int time=ab.second;
                if(t+time==timeTaken[adjNode])times[adjNode]=(times[node]+times[adjNode])%1000000007;
                if(t+time<timeTaken[adjNode]){
                    timeTaken[adjNode]=t+time;
                    pq.push({timeTaken[adjNode],adjNode});
                    times[adjNode]=times[node];
                }

            }
        }
        
        return times[n-1] ;
    }
};
