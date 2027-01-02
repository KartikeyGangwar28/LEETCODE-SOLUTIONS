class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        queue<pair<int,int>>q;
        if(image[sr][sc]==color)return image;
        int n=image.size(),m=image[0].size();
        q.push({sr,sc});
        int start=image[sr][sc];
        map<pair<int,int>,bool>mp;
      //  mp[{sr,sc}]=true;
        while(!q.empty()){
           int x=q.front().first;int y=q.front().second;q.pop();
           image[x][y]=color;
                        if(x+1<n&&image[x+1][y]==start){//&&!mp[{x+1,y}]){
                            image[x+1][y]=color;
                            //curr+=image[x+1][y];
                            q.push({x+1,y});
                          //  mp[{x+1,y}]=true;//if we don't use this conditional check then it will carry on adjaent traversal infinite number of times and queue will never be empty;
                        }
                        if(x-1>=0&&image[x-1][y]==start){//&&!mp[{x-1,y}]){
                            //curr+=image[x-1][y];
                            q.push({x-1,y});
                            image[x-1][y]=color;
                            //mp[{x-1,y}]=true;
                        }
                        if(y+1<m&&image[x][y+1]==start){//&&!mp[{x,y+1}]){
                           // curr+=image[x][y+1];
                            q.push({x,y+1});
                            image[x][y+1]=color;
                             //mp[{x,y+1}]=true;//=0
                        }
                        if(y-1>=0&&image[x][y-1]==start){//&&!mp[{x,y-1}]){
                            //curr+=image[x][y-1];
                            q.push({x,y-1});
                            image[x][y-1]=color;
                          // mp[{x,y-1}]=true;
                        }
        }
        return image;
    }
};
//we are recoloring immediately so map is unnceecesary as recoloring itself will prevent duplicate insertion
