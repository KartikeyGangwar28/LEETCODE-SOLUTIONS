class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {
     int x=original.size();
     vector<vector<int>>ans;
     int size=m*n;
     if(x!=size)return ans;
     for(int i=0;i<x;i+=n){
        vector<int>temp;
        for(int j=i;j<i+n;j++){
             temp.push_back(original[j]);
        }
        ans.push_back(temp);
     }   
     return ans;
    }
};