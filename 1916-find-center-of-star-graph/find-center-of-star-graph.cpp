class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        //int n=edges.size();
        //for(int i=0;i<n-1;i++){
            int first=edges[0][0];
            int second=edges[0][1];
            int third=edges[1][0];
            int fourth=edges[1][1];
            return first==third||first==fourth?first:second;
           // if(first==third||first==fourth)return first;
            //else return second;
       // }
        //for(auto&row:edges){
        //     n=max(n,max(row[0],row[1]));
        //     // adj[row[0]].push_back(row[1]);
        //     // adj[row[1]].push_back(row[0]);
        // }
        // vector<vector<int>>adj(n+1);
        // for(auto&row:edges){
        //     //n=max(row[0],row[1]);
        //      adj[row[0]].push_back(row[1]);
        //      adj[row[1]].push_back(row[0]);
        // }
        // int i=0;
        // for(auto&row:adj){
        //     if(row.size()==n-1)return i;
        //     i++;
        // }
        return -1;
    }
};