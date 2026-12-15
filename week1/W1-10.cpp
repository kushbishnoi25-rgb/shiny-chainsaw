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
    int findCircleNum(vector<vector<int>>& isConnected) {
        int a=1, provinces=1;
        vector<int>vis(isConnected.size()+1,0);
        vector<vector<int>> adj(isConnected.size()+1);
        for(int i=1;i<isConnected.size()+1;i++){
            for(int j=1;j<isConnected[0].size()+1;j++){
                if(isConnected[i-1][j-1]==1&& i!=j){
                    adj[i].push_back(j);
                }
            }
        }
        vector<int>ans;
        while(ans.size()<isConnected.size()){
            dfs(a,adj,vis,ans);
            for(int i=1;i<=isConnected.size();i++){
                if(vis[i]!=1){
                    a=i;
                    provinces++;
                    break;
                }
            }
        }
        return provinces;
    }
};
