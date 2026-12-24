#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
  int n,m;
  cin>>n>>m;
  vector<pair<int,int>> adj[n+1];
  for(int i=1;i<=m;i++){
    int a,b,c;
    cin>>a>>b>>c;
    adj[a].push_back({b,c});
  }
  priority_queue<pair<long long int,int>,vector<pair<long long int,int>>,greater<pair<long long int,int>>> pq;
  vector<long long int> minPrice(n+1,1e18);
  minPrice[1]=0;
  pq.push({0,1});
  vector<int> times(n+1,0);
  times[1]=1;
  vector<int> minimum(n+1,0);
  vector<int> maximum(n+1,0);
  while(pq.size()!=0){
    long long int pr=pq.top().first;
    int node=pq.top().second;
    pq.pop();
    
    if(pr>minPrice[node])continue;
    for(auto ab: adj[node]){
      int adjNode=ab.first;
      int price=ab.second;
      if(pr+price==minPrice[adjNode]){
        times[adjNode]=(times[node]+times[adjNode])%1000000007;
        minimum[adjNode]=min(minimum[adjNode],minimum[node]+1);
        maximum[adjNode]=max(maximum[adjNode],maximum[node]+1);
      }
      if(pr+price<minPrice[adjNode]){
        minPrice[adjNode]=pr+price;
        pq.push({minPrice[adjNode],adjNode});
        times[adjNode]=times[node];
        minimum[adjNode]=minimum[node]+1;
        maximum[adjNode]=maximum[node]+1;
      }
    }
  }
  cout<<minPrice[n]<<" "<<times[n]<<" "<<minimum[n]<<" "<<maximum[n];
  
}
