class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<vector<int>>list(n+1);
        for(int i=0;i<trust.size();i++){
            int a=trust[i][0];
            int b=trust[i][1];
            list[a].push_back(b);

        }
        vector<int>sum(n+1,0);
        for(int k=1;k<=n;k++){
            for(int c:list[k]){
                sum[c]++;
            }

        }
        for (int j=1;j<=n;j++){
            if(sum[j]==n-1&& list[j].size()==0){
                return j;
            }
        }
        return -1;
    }
};
