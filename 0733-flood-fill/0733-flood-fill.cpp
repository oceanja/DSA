class Solution {
public:

int delrow[4]={0,-1,0,1};
int delcol[4]={1,0,-1,0};

void dfs(vector<vector<int>>& image,vector<vector<int>>& ans,int r,int c, int initialColor, int color){

    int m=image.size();
    int n=image[0].size();

    ans[r][c]=color;

    for(int i=0;i<4;i++){
        int nr=r+delrow[i];
        int nc=c+delcol[i];

        if(nr>=0 && nr<m && nc>=0 && nc<n && ans[nr][nc]==initialColor){
            dfs(image,ans,nr,nc,initialColor,color);
        }
    }

    return;
}
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {

        int m=image.size();
        int n=image[0].size();

        int initialColor=image[sr][sc];

        if(initialColor==color){
            return image;
        }

        vector<vector<int>> ans=image;
        dfs(image, ans, sr,sc,initialColor, color);

        return ans;








        
    }
};