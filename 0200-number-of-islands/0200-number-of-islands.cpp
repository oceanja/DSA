class Solution {
public:

    void dfs(int row, int col, vector<vector<char>>& grid, int m, int n,  vector<vector<bool>> &visited){

         if (row < 0 || row >= m || col < 0 || col >= n || grid[row][col] == '0' || visited[row][col]) {
        return;
    }

        visited[row][col]=true;

       

        dfs(row,col+1,grid,m,n,visited);
        dfs(row-1,col,grid,m,n,visited);
        dfs(row+1,col,grid,m,n,visited);
        dfs(row,col-1,grid,m,n,visited);

    }

    int numIslands(vector<vector<char>>& grid) {
        int m=grid.size();
        int n=grid[0].size();

        vector<vector<bool>>visited(m,vector<bool>(n,false));
        int ans=0;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]=='1' && visited[i][j]==false){
                    dfs(i,j,grid,m,n,visited);
                    ans++;
                }
            }
        }

       return ans;
        
    }
};