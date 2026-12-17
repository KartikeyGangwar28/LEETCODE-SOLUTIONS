class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=0;
        for(auto&row:edges){
            n=max(n,max(row[0],row[1]));
            // adj[row[0]].push_back(row[1]);
            // adj[row[1]].push_back(row[0]);
        }
        vector<vector<int>>adj(n+1);
        for(auto&row:edges){
            //n=max(row[0],row[1]);
             adj[row[0]].push_back(row[1]);
             adj[row[1]].push_back(row[0]);
        }
        int i=0;
        for(auto&row:adj){
            if(row.size()==n-1)return i;
            i++;
        }
        return -1;
    }
};