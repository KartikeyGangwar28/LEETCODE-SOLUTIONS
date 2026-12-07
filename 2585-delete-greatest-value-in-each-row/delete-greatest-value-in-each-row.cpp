class Solution {
public:
    int deleteGreatestValue(vector<vector<int>>& grid) {
        int ans=0;
        // int n=grid.size(),m=grid[0].size();
        bool flag=false;
      while(!flag){
        vector<vector<int>>temp;
        int n=grid.size();
        //if(n==1)return ans;
        int m=grid[0].size();
        int mx=INT_MIN;
        for(int i=0;i<n;i++){
            int curr=INT_MIN,ind=i;
            for(int j=0;j<m;j++){
                mx=max(mx,grid[i][j]);
                 if(grid[i][j]>curr){
                    curr=grid[i][j];
                    ind=j;
                 }
            }
            grid[i][ind]=-1;
        }
        if(mx==INT_MIN)return ans;
        ans+=mx;
        for(int i=0;i<n;i++){
            vector<int>v;
              for(int j=0;j<m;j++){
               if(grid[i][j]!=-1)v.push_back(grid[i][j]);
              }
                 if(v.size()!=0)temp.push_back({v});
        }
       grid=temp;
      }
    
    return ans;
        
    }
};