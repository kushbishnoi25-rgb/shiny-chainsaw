class Solution {
    private:
    void Fill(vector<vector<int>>& image, int r, int c, int color, int &og){
        if((r<0||r>=image.size())|| (c<0||c>=image[0].size()))return;
        int org=image[r][c];
        if(og!=org)return;
        image[r][c]=color;
        Fill(image, r-1,c,color,og);
        Fill(image, r+1,c,color,og);
        Fill(image, r,c-1,color,og);
        Fill(image, r,c+1,color,og);
    }
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        vector<vector<int>> ans(image.size(),vector<int>(image[0].size(),0));
        int og=image[sr][sc];
        if(og==color)return image;
        Fill(image,sr,sc,color,og);
        return image;   
    }
};
