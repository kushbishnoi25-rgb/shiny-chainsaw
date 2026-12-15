class Solution {
  private:
    void dfs(int node, vector<vector<int>>&adj, vector<int>&vis, vector<int> &ans){
        vis[node]=1;
        ans.push_back(node);
        for(int ab:adj[node]){
           if(vis[ab]!=1){
               dfs(ab,adj,vis,ans);
           } 
        }
    }
  public:
    vector<int> dfs(vector<vector<int>>& adj) {
        // Code here
        vector<int>vis(adj.size(),0);
        vector<int>ans;
        dfs(0,adj,vis,ans);
        return ans;
    }
};
