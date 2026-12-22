class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
       priority_queue<int,vector<int>,greater<int>>pq;
     // unordered_map<int,int>black;
       //int n=matrix.size(),m=matrix[0].size();
       for(auto&row:matrix){
        for(int x:row){
            //if(black[matrix[i][j]]==0){
                pq.push(x);
                // black[matrix[i][j]]=1;}
        }
       }
       while(!pq.empty()&&k>1){
       // cout<<pq.top()<<" "<<k<<"\n";
        pq.pop();
        k--;
        
       }
       return pq.top();
    }
};