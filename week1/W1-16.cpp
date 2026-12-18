class Solution {
private:
    void rott(int i,int j,vector<vector<int>>& grid,vector<int>&x,vector<int>&y, int &z){
        if(i+1<grid.size() && grid[i+1][j]==1){
            grid[i+1][j]=2;
            x.push_back(i+1);
            y.push_back(j);
            z=1;
        }
        if(i-1>=0 && grid[i-1][j]==1){
            grid[i-1][j]=2;
            x.push_back(i-1);
            y.push_back(j);
            z=1;
        }
        if(j+1 < grid[0].size() && grid[i][j+1]==1  ){
            grid[i][j+1]=2;
            x.push_back(i);
            y.push_back(j+1);
            z=1;
        }
        if(j-1>=0 && grid[i][j-1]==1){
            grid[i][j-1]=2;
            x.push_back(i);
            y.push_back(j-1);
            z=1;
        }
        
    }
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int minutes=0;
        vector<int>x;
        vector<int>y;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==2){
                    x.push_back(i);
                    y.push_back(j);
                }
            }
        }
        int z=1;
        while(z==1){
            z=0;
            int size=x.size();
            for(int i=0;i<size;i++){
                rott(x[i],y[i],grid,x,y,z);
                
            }
            if(z==1){
                minutes++;
            }
            
            
        }
        int sum=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1)sum++;
            }
        }
        if(sum!=0) return -1;
        else return minutes;
    }
};
