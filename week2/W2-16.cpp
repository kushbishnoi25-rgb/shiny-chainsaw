class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;
        int minTime[grid.size()][grid.size()];
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid.size();j++){
                minTime[i][j]=1e9;
            }
        }
        minTime[0][0]=grid[0][0];
        pq.push({0,{0,0}});
        while(pq.size()!=0){
            int time=pq.top().first;
            int x=pq.top().second.first;
            int y=pq.top().second.second;
            pq.pop();
            if(x-1>=0 && max(minTime[x][y], grid[x-1][y])<minTime[x-1][y]){
                minTime[x-1][y]=max(minTime[x][y], grid[x-1][y]);
                pq.push({minTime[x-1][y],{x-1,y}});
                
            }
            if(x+1<grid.size() && max(minTime[x][y], grid[x+1][y])<minTime[x+1][y]){
                minTime[x+1][y]=max(minTime[x][y], grid[x+1][y]);
                pq.push({minTime[x+1][y],{x+1,y}});
                
            }
            if(y-1>=0 && max(minTime[x][y], grid[x][y-1])<minTime[x][y-1]){
                minTime[x][y-1]=max(minTime[x][y], grid[x][y-1]);
                pq.push({minTime[x][y-1],{x,y-1}});
                
            }
            if(y+1<grid.size() && max(minTime[x][y], grid[x][y+1])<minTime[x][y+1]){
                minTime[x][y+1]=max(minTime[x][y], grid[x][y+1]);
                pq.push({minTime[x][y+1],{x,y+1}});
                
            }
        }
        return minTime[grid.size()-1][grid.size()-1];
    }
};
