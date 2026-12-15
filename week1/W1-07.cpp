class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>>adj(n);
        for(int i=0; i<edges.size();i++){
            int a=edges[i][0];
            int b=edges[i][1];
            adj[a].push_back(b);
            adj[b].push_back(a);
        }
        //Now if we call use the bfs algorithm and see if the destination is 1 or 0 .
        vector<int>vis(n,0);
        vis[source]=1;
        queue<int>q;
        q.push(source);
        vector<int>bfs;
        while(q.size()!=0){
            int node=q.front();
            q.pop();
            bfs.push_back(node);
            for(int ab: adj[node]){
                if(vis[ab]!=1){
                    vis[ab]=1;
                    q.push(ab);
                }
            }
        }
        for(int bc: bfs){
            if(bc==destination){
                return 1;
            }

        }
        return 0;
    }
};
