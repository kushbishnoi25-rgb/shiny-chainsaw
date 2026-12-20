#include <bits/stdc++.h>
using namespace std;

int main() {
	priority_queue<pair<long long int,int>,vector<pair<long long int,int>>,greater<pair<long long int,int>>> pq;
	int n,m;
	cin>>n>>m;
	vector<vector<pair<long long int,int>>> adj(n+1);
  for(int i=1;i<=m;i++){
    int a,b,w;
    cin>>a>>b>>w;
    adj[a].push_back({b,w});
    adj[b].push_back({a,w});
  }
  vector<int>parent(n+1);
  vector<int>ans;
  vector<long long int>dist(n+1,1e18);
  dist[1]=0;
  pq.push({0,1});
  while(pq.size()!=0){
    long long int dis=pq.top().first;
    int node=pq.top().second;
    pq.pop();
    if(dis>dist[node])continue;
    for(auto ab: adj[node]){
      int adjNode=ab.first;
      int edgeWeight=ab.second;
      if(dis+edgeWeight<dist[adjNode]){
        dist[adjNode]=dis+edgeWeight;
        pq.push({dist[adjNode],adjNode});
        parent[adjNode]=node;
      }
    }
  }
  int k=n;
  if(dist[n]==1e18)cout<<-1;
  else{
    while(k!=1){
      ans.push_back(k);
      k=parent[k];
    }
    ans.push_back(1);
    for(int i=ans.size()-1;i>=0;i--){
      cout<<ans[i]<<" ";
    }
    
    
  }
    return 0;
}
