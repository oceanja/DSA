class Solution {
public:

int dfs(vector<vector<int>>& grid,int row,int col,vector<vector<bool>> &visited){

    int m=grid.size();
    int n=grid[0].size();

    


if(row<0 || row>=m || col<0 || col>=n || visited[row][col]==true || grid[row][col] == 0 ){
    return 0;
}

visited[row][col]=true;
int area = 1;

area+=dfs(grid,row+1,col,visited);
area+=dfs(grid,row-1,col,visited);
area+=dfs(grid,row,col+1,visited);
area+=dfs(grid,row,col-1,visited);

return area;


}


    int maxAreaOfIsland(vector<vector<int>>& grid) {

        int m=grid.size();
        int n=grid[0].size();
        vector<vector<bool>> visited(m,vector<bool>(n,false));

        int maxArea=0;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1 && !visited[i][j]){
                   int area = dfs(grid,i,j,visited);
                   maxArea=max(maxArea,area);
                }
            }
        }

        return maxArea;

       
        
    }
};