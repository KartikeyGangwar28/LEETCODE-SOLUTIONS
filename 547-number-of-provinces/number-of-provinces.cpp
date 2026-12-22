class Solution {
public:
    int findCircleNum(vector<vector<int>>& c) {
        int n=c.size();
        int count=0;
        vector<bool>visited(n,false);
        for(int i=0;i<n;i++){
           if(!visited[i]){
            cout<<i<<" ";
            count++;
            queue<int>q;
            q.push(i);
            while(!q.empty()){
                int curr=q.front();
                q.pop();
                visited[curr]=true;
                int j=0;
                for(int x:c[curr]){
                    if(x==1&&!visited[j]){
                        visited[j]=true;
                        q.push(j);
                    }
                    j++;
                }
            }
           }
           //return count;
        }
        // vector<bool>black(n+1,true);
        // vector<vector<int>>adj(n);
        // for(int i=0;i<n;i++){
        //       int x=c[i].size();
        //       for(int j=0;j<x;j++){
        //         if(i!=j&&c[i][j]==1&&(black[i]&&black[j])){
        //             black[i]=false;black[j]=false;
        //             adj[i].push_back(j);
        //             count-=1;
        //         }
        //       }
        // }
        return count;
    }
};