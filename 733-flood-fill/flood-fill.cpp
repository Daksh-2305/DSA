class Solution {
    private:
    void dfs(int row , int col , vector<vector<int>>&image , int newColor , int iniColor){
        int n = image.size();
        int m = image[0].size();
        image[row][col]= newColor;
        int delRow[] = {-1,0,1,0};
        int delCol[] = {0,1,0,-1};
        for(int i = 0 ; i<4 ; i++){
            int nrow = row + delRow[i];
            int ncol = col + delCol[i];
            if(nrow>=0 && nrow< n && ncol>=0 && ncol<m && image[nrow][ncol]==iniColor){
                dfs(nrow,ncol,image,newColor,iniColor);
            }
        }
    }
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int iniColor = image[sr][sc];
        if(iniColor == color){
            return image;
        }
        dfs(sr,sc,image,color,iniColor);
        return image;
        
    }
};