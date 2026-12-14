class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        vector<vector<int>>list(n);
        vector<int>ans;
        for(int i=0;i<edges.size();i++){
            int a=edges[i][0];
            int b=edges[i][1];
            list[a].push_back(b);
        }
        vector<int>sum(n);
        for(int j=0;j<n;j++){
            for(int ab: list[j]){
                sum[ab]++;
            }
        }
        for(int k=0;k<n;k++){
            if(sum[k]==0){
                ans.push_back(k);
            }
        }
        return ans;
    }
};
