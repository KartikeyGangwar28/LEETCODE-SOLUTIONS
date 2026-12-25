class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        // vector<vector<int>>rows;
        map<vector<int>,int>rows;
        // vector<vector<int>>cols;
        for(auto&row:grid){
           // rows.push_back(row);
           rows[row]++;
        }
        int n=grid.size(),count=0;;
        for(int i=0;i<n;i++){
            vector<int>temp;
            for(int j=0;j<n;j++){
                temp.push_back(grid[j][i]);
            }
            if(rows[temp]!=0)count+=rows[temp];
            // cols.push_back(temp);
        }
        // for(auto&row:rows){
        //     for(auto&col:cols){
        //         if(row==col)count++;
        //     }
        // }
        return count;
    }
};