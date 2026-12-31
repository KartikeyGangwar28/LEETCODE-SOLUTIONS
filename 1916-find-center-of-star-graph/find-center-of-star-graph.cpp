class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        for(int i=0;i<n-1;i++){
            int first=edges[i][0];
            int second=edges[i][1];
            int third=edges[i+1][0];
            int fourth=edges[i+1][1];
            if(first==third||first==fourth)return first;
            else return second;
        }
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