class Solution {
public:
    int numRookCaptures(vector<vector<char>>& grid) {
       int x=-1,y=-1;
       for(int i=0;i<8;i++){
        for(int j=0;j<8;j++){
            if(grid[i][j]=='R'){
                x=i;y=j;break;
            }
        }
       }
       //check up;
       int curr=x,ans=0;
       while(curr>=0){
        if(grid[curr][y]=='p'||grid[curr][y]=='B')break;
        curr--;
       }
       if(curr>=0&&grid[curr][y]=='p')ans++;
       //check down;
       curr=x;
       while(curr<8){
        if(grid[curr][y]=='p'||grid[curr][y]=='B')break;
        curr++;
       }
       if(curr<8&&grid[curr][y]=='p')ans++;
       //check right
        curr=y;
       while(curr<8){
        if(grid[x][curr]=='p'||grid[x][curr]=='B')break;
        curr++;
       }
       if(curr<8&&grid[x][curr]=='p')ans++;
       //check left;
        curr=y;
       while(curr>=0){
        if(grid[x][curr]=='p'||grid[x][curr]=='B')break;
        curr--;
       }
       if(curr>=0&&grid[x][curr]=='p')ans++;
       return ans;
    }
};