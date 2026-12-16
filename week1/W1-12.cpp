class Solution {
    private:
    void find(vector<vector<int>>& grid, int r, int c, vector<vector<int>>& vis,  int &land){
        if((r<0 || r>=grid.size()) || (c<0 || c>=grid[0].size()))return;
        if(grid[r][c]==0)return;
        if(vis[r][c]==1)return;
        vis[r][c]=1;
        land++;
        find(grid,r-1,c,vis,land);
        find(grid,r+1,c,vis,land);
        find(grid,r,c-1,vis,land);
        find(grid,r,c+1,vis,land);
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        vector<vector<int>> vis(grid.size(),vector<int>(grid[0].size(),0));
        int max_area=0;
        int area=0,land=0;
        int total_area=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1){
                    total_area++;
                }
            }
        }
        int x,y,z=0;
        while(land<total_area){
            for(int i=0;i<grid.size();i++){
                for(int j=0;j<grid[0].size();j++){
                    if(grid[i][j]==1 && vis[i][j]!=1){
                        x=i;y=j;break;
                    }
                }
            }
            find(grid,x,y,vis,land);
            area=land-z;
            z=land;
            if(area>max_area){
                max_area=area;
            }
        }
        return max_area;
    }
};
