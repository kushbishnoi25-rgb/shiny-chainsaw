class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        vector<int>vis(rooms.size(),0);
        vis[0]=1;
        queue<int>q;
        q.push(0);
        while(q.size()!=0){
            int node=q.front();
            q.pop();
            for(int c: rooms[node]){
                if(vis[c]!=1){
                    vis[c]=1;
                    q.push(c);
                }
            }
        }
        for(int i=0;i<rooms.size();i++){
            if(vis[i]!=1){
                return 0;
            }
        }
        return 1;      
    }
};
