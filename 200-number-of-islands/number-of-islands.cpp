class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size(),m=grid[0].size();
       // int vertices=n*m;
        vector<vector<bool>>visited(n,vector<bool>(m,false));
        int count=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
              if(!visited[i][j]&&grid[i][j]=='1'){
                      queue<pair<int,int>>q;
                      count++;
                      q.push({i,j});
                      grid[i][j]='0';
                      while(!q.empty()){
                        int x=q.front().first,y=q.front().second;q.pop();
                        visited[x][y]=true;
                        if(x!=0){
                            if(grid[x-1][y]=='1'){
                               q.push({x-1,y});
                               visited[x-1][y]=true;
                               grid[x-1][y]='0';
                            }
                        }
                        if(x!=n-1){
                            if(grid[x+1][y]=='1'){
                               q.push({x+1,y});
                               grid[x+1][y]='0';
                               visited[x+1][y]=true;
                            }
                        }
                        if(y!=0){
                            if(grid[x][y-1]=='1'){
                                visited[x][y-1]=true;
                                q.push({x,y-1});
                                grid[x][y-1]='0';
                            }
                        }
                        if(y!=m-1){
                            if(grid[x][y+1]=='1'){
                                grid[x][y+1]='0';
                               q.push({x,y+1});
                               visited[x][y+1]=true;
                            }
                        }
                      }
              }
            }
            }
            return count;
    }
};
//   if(!visited[(i*m)+j]&&grid[i][j]=='1'){
//                 count++;
//                 queue<int>q;
//                 q.push((i*m)+j);
//                 while(!q.empty()){
//                     int curr=q.front();
//                     visited[curr]=true;q.pop();
//                   if(i!=0){//up
//                     if(grid[i-1][j]=='1'){
//                         int ind=((i-1)*m)+j;
//                         visited[ind]=true;
//                         q.push(ind);
//                         grid[i-1][j]='0';
//                     }
//                   }
//                   if(i!=n-1){//down
//                      if(grid[i+1][j]=='1'){
//                          int ind=((i+1)*m)+j;
//                         visited[ind]=true;
//                         q.push(ind);
//                         grid[i+1][j]='0';
//                      }
//                   }
//                   if(j!=0){//left
//                      if(grid[i][j-1]=='1'){
//                         int ind=(i*m)+j-1;
//                         visited[ind]=true;
//                         q.push(ind);
//                         grid[i][j-1]='0';
//                      }
//                   }
//                   if(j!=m-1){//right
//                       if(grid[i][j+1]=='1'){
//                         int ind=(i*m)+j+1;
//                         visited[ind]=true;
//                         q.push(ind);
//                         grid[i][j+1]='0';
//                      }
//                   }
//                 }
//               }
//               cout<<count<<"\n";