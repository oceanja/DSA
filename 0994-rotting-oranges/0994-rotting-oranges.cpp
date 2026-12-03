class Solution {
public:
vector<vector<int>> directions={{-1,0},{1,0},{0,-1},{0,1}};

typedef pair<int,int> P;
    int orangesRotting(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();

        int minutes=0;

        queue<P> q;

        int freshOrangeCnt=0;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){

                if(grid[i][j]==2){
                    q.push({i,j});
                }
                if(grid[i][j]==1){
                    freshOrangeCnt++;
                }
            }
        }

        if(freshOrangeCnt==0){
            return 0;
        }

        while(!q.empty()){

            int sz=q.size();

            while(sz--){
                pair<int,int> p=q.front();
                q.pop();
                int row=p.first;
                int col=p.second;

                for(auto &dir:directions){
                    int newR=row+ dir[0];
                    int newC=col+dir[1];

                    if(newR>=0 && newR<m && newC>=0 && newC<n && grid[newR][newC]==1){
                        grid[newR][newC]=2;
                        q.push({newR,newC});
                        freshOrangeCnt--;
                    }
                }
            }

            minutes++;


        }

        return (freshOrangeCnt==0)?(minutes-1):-1;
        
    }
};