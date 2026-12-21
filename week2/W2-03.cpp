class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        priority_queue<pair<long long int,pair<int,int>>,vector<pair<long long int,pair<int,int>>>,greater<pair<long long int,pair<int,int>>>> pq;
        long long int EffortTillNow[heights.size()][heights[0].size()];
        for(int x=0;x<heights.size();x++){
            for(int y=0;y<heights[0].size();y++){
                EffortTillNow[x][y]=1e18;
            }
        }
        EffortTillNow[0][0]=0;
        pq.push({0,{0,0}});
        while(pq.size()!=0){
            int x=pq.top().second.first;
            int y=pq.top().second.second;
            int effort=pq.top().first;
            pq.pop();
            if(x+1<heights.size() && abs(heights[x+1][y]-heights[x][y])<EffortTillNow[x+1][y] && effort<EffortTillNow[x+1][y]){
                EffortTillNow[x+1][y]=max(effort,abs(heights[x+1][y]-heights[x][y]));
                pq.push({EffortTillNow[x+1][y],{x+1,y}});
            }
            if(x-1>=0 && abs(heights[x-1][y]-heights[x][y])<EffortTillNow[x-1][y] && effort<EffortTillNow[x-1][y]){
                EffortTillNow[x-1][y]=max(effort,abs(heights[x-1][y]-heights[x][y]));
                pq.push({EffortTillNow[x-1][y],{x-1,y}});
            }
            if(y+1<heights[0].size() && abs(heights[x][y+1]-heights[x][y])<EffortTillNow[x][y+1] && effort<EffortTillNow[x][y+1]){
                EffortTillNow[x][y+1]=max(effort,abs(heights[x][y+1]-heights[x][y]));
                pq.push({EffortTillNow[x][y+1],{x,y+1}});
            }
            if(y-1>=0 && abs(heights[x][y-1]-heights[x][y])<EffortTillNow[x][y-1] && effort<EffortTillNow[x][y-1]){
                EffortTillNow[x][y-1]=max(effort,abs(heights[x][y-1]-heights[x][y]));
                pq.push({EffortTillNow[x][y-1],{x,y-1}});
            }
        }
        return EffortTillNow[heights.size()-1][heights[0].size()-1];
    }
};
