class Solution {
public:
    int findMaxFish(vector<vector<int>>& grid) {
        //kisi bhi cell ke most adjacent ka sum;
        int n=grid.size(),m=grid[0].size();
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]!=0){
                    queue<pair<int,int>>q;
                    q.push({i,j});
                    int curr=0;
                    curr+=grid[i][j];
                    map<pair<int,int>,int>mp;
                    while(!q.empty()){
                        int x=q.front().first;int y=q.front().second;q.pop();
                        //curr+=grid[x][y];
                       // cout<<grid[x][y]<<"\n";
                        mp[{x,y}]=1;
                        if(x+1<n&&grid[x+1][y]!=0&&mp[{x+1,y}]==0){
                            curr+=grid[x+1][y];
                            q.push({x+1,y});
                            mp[{x+1,y}]=1;
                        }
                        if(x-1>=0&&grid[x-1][y]!=0&&mp[{x-1,y}]==0){
                            curr+=grid[x-1][y];
                            q.push({x-1,y});
                            mp[{x-1,y}]=1;
                        }
                        if(y+1<m&&grid[x][y+1]!=0&&mp[{x,y+1}]==0){
                            curr+=grid[x][y+1];
                            q.push({x,y+1});
                            mp[{x,y+1}]=1;//=0
                        }
                        if(y-1>=0&&grid[x][y-1]!=0&&mp[{x,y-1}]==0){
                            curr+=grid[x][y-1];
                            q.push({x,y-1});
                            mp[{x,y-1}]=1;
                        }
                    }
                    ans=max(ans,curr);
                }
            }
        }
        return ans;
    }
};