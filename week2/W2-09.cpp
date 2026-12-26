#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
  long long int n,m,total=0;
  cin>>n>>m;
  vector<pair<long long int,int>> adj[n+1];
  for(int i=0;i<m;i++){
    int a,b,c;
    cin>>a>>b>>c;
    if(c>=0)total+=c;
    adj[a].push_back({b,c});
    adj[b].push_back({a,c});
  }
  priority_queue<pair<long long int,int>,vector<pair<long long int,int>>,greater<pair<long long int,int>>> pq;
  pq.push({0,1});int i=0;
  vector<int> vis(n+1,0);
  long long int sum=0;
  while(i!=n){
    auto [dis,node]=pq.top();
    pq.pop();
    if(vis[node]==1 && dis>=0)continue;
    if(vis[node]==1 && dis<0) i--;
    vis[node]=1;i++;
    if(dis>=0)sum+=dis;
    for(auto ab: adj[node]){
      int adjNode=ab.first;
      long long int dist=ab.second;
      if(vis[adjNode]==0){
        pq.push({dist,adjNode});
      }
    }
  }
  cout<<total-sum<<endl;
}
