class Solution {
  public:
    vector<int> bfs(vector<vector<int>> &adj) {
        // code here
        vector<int>vis(adj.size(),0);  // n=adj.size()
        vis[0]=1;
        queue<int> q;
        vector<int>bfs;
        q.push(0);
        while(q.size()!=0){
            int node=q.front();
            q.pop();
            bfs.push_back(node);
            for(int ab:adj[node]){
                if(vis[ab]!=1){
                    vis[ab]=1;
                    q.push(ab);
                }
            }
        }
        return bfs;
    }
};
