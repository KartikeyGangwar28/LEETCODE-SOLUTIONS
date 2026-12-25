class Solution {
public:
    vector<vector<int>> onesMinusZeros(vector<vector<int>>& grid) {
        //stand at row zero -calculate all the zero and one in all columns and from that row scan all columns;
        //can be done through hashing to store the zeroes and 1 in pair;
        int n=grid.size(),m=grid[0].size();
         vector<int>row(n);
        vector<int>cols(m);
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1)row[i]++;
                else row[i]--;
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[j][i]==1)cols[i]++;
                else cols[i]--;
            }
        }
    //     vector<vector<int>>ans;
        for(int i=0;i<n;i++){
            //vector<int>temp;
            for(int j=0;j<m;j++){
                // temp.push_back(row[i]+cols[j]);
                grid[i][j]=row[i]+cols[j];
            }
            // ans.push_back(temp);
        }
        // for(auto&it:row){
        //     // int r1=it.second;
        //     // int r0=m-it.second;
        //     vector<int>temp;
        //     for(auto&itt:cols){
        //         // int cols1=itt.second;
        //         // int cols0=n-itt.second;
        //         temp.push_back(it.second+itt.second);
        //     }
        //     ans.push_back(temp);
        // }

return grid;
       
    }
};