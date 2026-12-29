class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        int n=matrix.size(),m=matrix[0].size();
        unordered_map<int,bool>rowmin;
        for(int i=0;i<n;i++){
            int mn=INT_MAX;
            for(int j=0;j<m;j++){
                    mn=min(mn,matrix[i][j]);
            }
            rowmin[mn]=true;
        }
         vector<int>ans;
        for(int i=0;i<m;i++){
            int mx=INT_MIN;
            for(int j=0;j<n;j++){
                    mx=max(mx,matrix[j][i]);
            }
          if(rowmin.count(mx)!=0)ans.push_back(mx);
        }
        // n=colmax.size(),m=rowmin.size();
        // for(int i=0;i<n;i++){
        //     for(int j=0;j<m;j++){
        //         if(colmax[i]==rowmin[j])ans.push_back(rowmin[j]);
        //     }
        // }
        return ans;
        // vector<vector<int>>columns;
        // for(int i=0;i<m;i++){
        //     vector<int>temp;
        //     for(int j=0;j<n;j++){
        //           temp.push_back(matrix[j][i]);
        //     }
        //     columns.push_back(temp);
        // }
        // int x=columns.size(),y=columns[0].size();
        // vector<int>ans;
        // for(int i=0;i<n;i++){
        //     int mn=*min_element(matrix[i].begin(),matrix[i].end());
        //    // int mx=INT_MAX;
        //     for(int j=0;j<x;j++){
        //           int mx=*max_element(columns[j].begin(),columns
        //           [j].end());
        //           if(mn==mx){ans.push_back(mx);}
        //     }
        // }
        // return ans;
    }
};