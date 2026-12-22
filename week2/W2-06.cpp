#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n;
	if (n==0) return 0;
  vector<vector<pair<int,int>>> adj(n);
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    int k;
    cin>>k;
    for(int j=0;j<k;j++){
      int y,weight;
      cin>>y>>weight;
      adj[x].push_back({y,weight});
    }
  }
  priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
  vector<int> dist(n,1e9);
  dist[0]=0;
  pq.push({0,0});
  while(pq.size()!=0){
    int dis=pq.top().first;
    int node=pq.top().second;
    pq.pop();
    if(dis>dist[node])continue;
    for(auto ab: adj[node]){
      int adjNode=ab.first;
      int d=ab.second;
      if(dist[adjNode]>d+dis){
        dist[adjNode]=dis+d;
        pq.push({dist[adjNode],adjNode});
      }
    }
  }
  for(int i=0;i<n;i++){
    cout<<i<<" "<<dist[i]<<endl;
  }
}
