#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	for(int i=1;i<=t;i++){
	  int n,m;
	  cin>>n>>m;
	  vector<vector<pair<int,int>>> adj(n+1);
	  for(int j=1;j<=m;j++){
	    int x,y,z;
	    cin>>x>>y>>z;
	    adj[x].push_back({y,z});
	    adj[y].push_back({x,z});
	  }
	  int start;
	  cin>>start;
	  vector<int>dist(n+1);
	  for(int w=1;w<=n;w++){
	    dist[w]=1e9;
	  }
	  dist[start]=0;
	  priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
	  pq.push({0,start});
	  while(pq.size()!=0){
	    int dis=pq.top().first;
	    int node=pq.top().second;
	    pq.pop();
	    if(dis>dist[node])continue;
	    for(auto ab: adj[node]){
	      int adjNode=ab.first;
	      int edgeWeight=ab.second;
	      if(dis+edgeWeight<dist[adjNode]){
	        dist[adjNode]=dis+edgeWeight;
	        pq.push({dist[adjNode],adjNode});
	      }
	    }
	 }
	 for(int k=1;k<=n;k++){
            if(k==start) continue;                  
            if(dist[k]==1e9) cout<<-1<<" ";
            else cout<<dist[k]<<" ";
     }
        cout<<endl;                                 
           
 }
 return 0;
}
