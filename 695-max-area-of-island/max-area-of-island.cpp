class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        //ek se baithke kitne travel kar sakte hain;
        int n=grid.size(),m=grid[0].size();
        int count=0,ans=0;
        vector<vector<bool>>visited(n,vector<bool>(m));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1&&!visited[i][j]){
                    count=0;
                    queue<pair<int,int>>q;
                    q.push({i,j});
                    while(!q.empty()){
                       int x=q.front().first,y=q.front().second;q.pop();
                       count++;
                       grid[x][y]=0;
                       visited[x][y]=true;
                       if(x!=0){
                            if(grid[x-1][y]==1){
                               q.push({x-1,y});
                               visited[x-1][y]=true;
                               grid[x-1][y]=0;
                            }
                        }
                        if(x!=n-1){
                            if(grid[x+1][y]==1){
                               q.push({x+1,y});
                               grid[x+1][y]=0;
                               visited[x+1][y]=true;
                            }
                        }
                        if(y!=0){
                            if(grid[x][y-1]==1){
                                visited[x][y-1]=true;
                                q.push({x,y-1});
                                grid[x][y-1]=0;
                            }
                        }
                        if(y!=m-1){
                            if(grid[x][y+1]==1){
                               grid[x][y+1]=0;
                               q.push({x,y+1});
                               visited[x][y+1]=true;
                            }
                        }
                    }
                }
                ans=max(ans,count);
            }
        }
        return ans;
    }
};