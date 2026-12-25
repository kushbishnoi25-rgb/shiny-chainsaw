#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
  int n;
  cin>>n;
  int ad[n][n];
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
      cin>>ad[i][j];
    }
  }
  vector<pair<int,long long int>> adj[n];
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
      if(ad[i][j]!=-1){
        adj[i].push_back({j,ad[i][j]});
      }
    }
  }
  priority_queue<tuple<long long int,int,int>,vector<tuple<long long int,int,int>>,greater<tuple<long long int,int,int>>> pq;
  vector<int> vis(n,0);
  long long int i=0,sum=0;
  pq.push({0,0,-1});
  while(i!=n){
    auto[weight,node,parent]=pq.top();
    pq.pop();
    if(vis[node]!=0)continue;
    sum+=weight;
    vis[node]=1;i++;
    for(auto ab: adj[node]){
      int adjNode=ab.first;
      long long int dis=ab.second;
      if(vis[adjNode]==0){
        pq.push({dis,adjNode,node});
        
        
      }
    }
  }
  cout<<sum<<'\n';
}
