class Solution {
public:
    int maxWidthOfVerticalArea(vector<vector<int>>& points) {
        vector<int>point;
        for(auto&row:points){
            point.push_back(row[0]);
        }
        sort(point.begin(),point.end());
        int n=point.size();
        int ans=INT_MIN;
        for(int i=0;i<n-1;i++){
            ans=max(ans,point[i+1]-point[i]);
        }
        return ans;
    }
};