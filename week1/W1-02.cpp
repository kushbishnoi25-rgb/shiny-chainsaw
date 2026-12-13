class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<vector<int>>list(edges.size()+2);
        for(int i=1;i<edges.size()+1;i++){
            int a=edges[i-1][0];
            int b=edges[i-1][1];
            list[a].push_back(b);
            list[b].push_back(a);

        }

        for(int j=1;j<=edges.size()+1;j++){
            if(list[j].size()==edges.size()){
                return j;
            }
        }
        return -1;


    }
};
