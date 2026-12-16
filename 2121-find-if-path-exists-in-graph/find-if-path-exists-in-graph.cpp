class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        queue<int>q;
        q.push(source);
        //the edges vectore can't be used as an adjacencny matrix because it won't help us in maintaining a relation bw all the conncected links;
        vector<bool>visited(n,false);
        vector<vector<int>>adj(n);
        for(auto&row:edges){
            adj[row[0]].push_back(row[1]);
            adj[row[1]].push_back(row[0]);
        }
        visited[source]=true;
        while(!q.empty()){
            int curr=q.front();
            q.pop();
           // if(curr==destination)return true;
            for(int x:adj[curr]){
                if(!visited[x]){
                    if(x==destination)return true;
                    visited[x]=true;
                    q.push(x);
                }
            }
        }
       return visited[destination];


    }
};