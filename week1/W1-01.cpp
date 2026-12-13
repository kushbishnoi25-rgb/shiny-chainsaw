class Solution {
  public:
    vector<vector<int>> printGraph(int V, vector<vector<int>>& edges) {
        vector<vector<int>>adj(V);
        for(int i=0; i<edges.size();i++){
            int a=edges[i][0],b;
            b=edges[i][1];
            adj[a].push_back(b);
            adj[b].push_back(a);
        }
        return adj;
    }
};
