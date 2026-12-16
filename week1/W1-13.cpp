class Solution {
  private:
    void check(vector<int> &vis, vector<vector<int>>& adj , int i, int last, int &z){
        vis[i]=1;
        int current=i;
        for(int ab: adj[i]){
            if(vis[ab]==1 && ab==last)continue;
            if(vis[ab]==1 && ab!=last){z=1;return;}
            check(vis,adj,ab,current,z);
        }
    }
  public:
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
        vector<int>vis(adj.size(),0);
        int last=-1,z=0;
        for(int i=0;i<adj.size();i++){
            if(vis[i]==0){
                check(vis,adj,i,last,z);
            }
        }
        if(z==1)return true;
        else return false;
    }
};
