class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n=rooms.size();
        // vector<vector<int>>adj(n);
        // for(int i=0;i<n;i++){
        //     int x=rooms[i].size();
        //     for(int j=0;j<x;j++){
        //         adj[i].push_back(rooms[i][j]);
        //     }
        // }
        vector<bool>visited(n,false);
        int start=0;
        queue<int>q;
        visited[start]=true;
        q.push(start);
        while(!q.empty()){
            int curr=q.front();
            q.pop();
            for(int neighbours:rooms[curr]){
               if(!visited[neighbours]){
                visited[neighbours]=true;
                q.push(neighbours);
               }
            }
        }
        for(bool x:visited){
            if(!x)return false;
        }
        return true;
       // vector<int>v(10000);
        // map<int,int>visited;
        // int n=rooms.size();
        // for(int i=0;i<n;i++){
        //     int x=rooms[i].size();
        //     for(int j=0;j<x;j++){
        //        if(rooms[i][j]!=i)visited[rooms[i][j]]++;
        //     }
        // }
        // for(int i=1;i<n;i++){
        //     if(visited.count(i)==0)return false;
        // }
        // return true;
        // for(int i=1;i<n;i++){
        //     if(v[i]==0)return false;
        //     else {
        //         int x=rooms[i].size();
        //         for(int j=0;j<x;j++)v[rooms[i][j]]++;
        //     }
        // }
        // no isolated vertex wala question bhi hai ye;
      //  return true;
    }
};