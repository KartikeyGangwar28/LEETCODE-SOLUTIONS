class Solution {
public:
    vector<vector<char>> rotateTheBox(vector<vector<char>>& b) {
        int n=b.size(),m=b[0].size();
        vector<vector<char>>ans(m,vector<char>(n));
        for(int i=0;i<n;i++){
            deque<int>stone;
            for(int j=0;j<m;j++){
             if(b[i][j]=='*'){
                stone.clear();
             }
            else if(b[i][j]=='.'){
                if(!stone.empty()){
                    swap(b[i][j],b[i][stone.front()]);
                    stone.pop_front();
                    stone.push_back(j);//bcz ab j pe stone hain muheeheh
                }
             }
             else if(b[i][j]=='#')stone.push_back(j);
            }
        }
        int x=0,y=0;
        for(int j=0;j<m;j++){
            y=0;
            //vector<char>temp;
            for(int i=n-1;i>=0;i--){
                ans[x][y]=b[i][j];
                y++;
              // temp.push_back(b[i][j]);
            }
            x++;
           // ans.push_back(temp);
        }
        // for(int i=0;i<m;i++){
        //      for(int j=0;j<n-1;j++){
        //        if(ans[i][j]=='#'&&ans[i][j+1]=='.'){
        //         swap(ans[i][j],ans[i][j+1]);
        //       }
        //      }
        // }

        return ans;
    }
};