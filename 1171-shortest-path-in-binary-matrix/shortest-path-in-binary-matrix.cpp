class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        if(grid[0][0]==1 || grid[n-1][n-1]==1) return -1;//blocked state wali condition laga di yaha
        queue<pair<pair<int,int>,int>> q;
        q.push({{0,0},1});
        int delrow[]={-1,-1,-1,0,0,1,1,1};
        int delcol[]={-1,0,1,-1,1,-1,0,1};
        grid[0][0]=1;
        while(!q.empty()){
            int r=q.front().first.first;
            int c=q.front().first.second;
            int d=q.front().second;
            
            q.pop();
            if(r==n-1 && c==n-1) return d;
            for(int i=0;i<8;i++){
                int newr=r+delrow[i];
                int newc=c+delcol[i];
                if(newr>=0 &&newr<n && newc>=0 && newc<n && grid[newr][newc]==0){
                    
                    q.push({{newr,newc},d+1});
                    grid[newr][newc]=1;
                }
            }
        }
          return -1;
    }
};