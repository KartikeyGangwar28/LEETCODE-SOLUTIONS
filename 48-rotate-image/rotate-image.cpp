class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        //transpose from end;
        int n=matrix.size();
        int m=matrix[0].size();
        vector<vector<int>>ans(n,vector<int>(n));
        int x=0,y=0;
        for(int i=0;i<n;i++){
            y=0;
            for(int j=n-1;j>=0;j--){
                ans[x][y]=matrix[j][i];
                y++;
            }
            x++; 
        }
        matrix=ans;
    }
};