class Solution {
public:
    vector<vector<int>> divideArray(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        int n=nums.size();
        for(int i=0;i<=n-3;i+=3){
              int curr=nums[i],next=nums[i+1],third=nums[i+2];
              if(next-curr<=k&&third-curr<=k&&third-next<=k){
                ans.push_back({curr,next,third});
              }
              else return {};
        }
        return ans;
    }
};