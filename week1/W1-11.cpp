class Solution {
    private:
    void mark(vector<vector<char>>& grid, int i, int j,int &land, vector<vector<int>>& vis){
        if((i<0||i>=grid.size()) || j<0||j>=grid[0].size())return;
        if(grid[i][j]=='0' )return;
        if(vis[i][j]==1)return;
        vis[i][j]=1;
        land++;

        mark(grid,i-1,j,land,vis);
        mark(grid,i+1,j,land,vis);
        mark(grid,i,j-1,land,vis);
        mark(grid,i,j+1,land,vis);
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int island=0;
        int land=0;
        int totalLand=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]=='1')totalLand++;
            }
        }
        vector<vector<int>>vis(grid.size(),vector<int>(grid[0].size(),0));
        int x,y;
        while(land<totalLand){
            for(int i=0;i<grid.size();i++){
                for(int j=0;j<grid[0].size();j++){
                    if(grid[i][j]=='1'&& vis[i][j]==0){
                        x=i;y=j;break;
                    }
                }
            }
            mark(grid,x,y,land,vis);
            island++;
        }
        return island;
    }
};
