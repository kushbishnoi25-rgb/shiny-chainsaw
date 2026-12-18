#include <bits/stdc++.h>
using namespace std;

int main() {
  int n,m;
  cin>>n>>m;
  vector<vector<int>> adj(n+1);
  for(int i=1;i<=m;i++){
    int a,b;
    cin>>a>>b;
    adj[a].push_back(b);
    adj[b].push_back(a);
  }
  vector<int>vis(n+1,0);
  vector<int>floors(n+1,0);
  floors[1]=0;
  queue<int>q;
  vis[1]=1;
  q.push(1);
  int z=0,sum=0,length;
  vector<int>ans;
  while(q.size()!=0){
    int node=q.front();
    q.pop();
    if(node==n){
      length=floors[n];
      z=1;
      break;
    }
    for(int ab: adj[node]){
      if(vis[ab]!=1){
        q.push(ab);
        vis[ab]=1;
        floors[ab]=floors[node]+1;
      }
    }
    
  }
  if(z==0) cout<<"IMPOSSIBLE"<< endl;
  else cout<<length+1<<endl;
  
  if(z==1){
    ans.push_back(n);
    sum=n;
    while(ans.size()!=length+1){
      for(int w: adj[sum]){
        if(vis[w]==1 && floors[w]==floors[sum]-1){
          ans.push_back(w);
          sum=w;
        }
      }
    }
    int len=length+1;
    for(int i=0;i<(len)/2;i++){
      int x=ans[i];
      ans[i]=ans[len-1-i];
      ans[len-1-i]=x;
    } 
    for(int i=0;i<len;i++){
      cout<<ans[i]<<" ";
    }
  }
  return 0;
}
