class Solution {
public:
    void setZeroes(vector<vector<int>>& s) {
        int n=s.size(),m=s[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(s[i][j]==0){
                    s[i][j]=-11;
                    for(int k=0;k<n;k++){
                      if(k!=i&&s[k][j]!=0)s[k][j]=-11;
                    }
                    for(int l=0;l<m;l++){
                      if(l!=j&&s[i][l]!=0)s[i][l]=-11;
                    }
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(s[i][j]==-11)s[i][j]=0;
            }
        }
        // return s;
    }
};