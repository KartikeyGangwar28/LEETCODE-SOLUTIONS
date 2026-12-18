class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n=nums.size();
      int ans=0,count=0;
      int l=0,r=0;
      while(r<n){
        while(r<n&&count<=k){
            ans=max(ans,r-l);
            if(nums[r]==0)count++;
            r++;
        }
        while(l<=r&&count>k){
            if(nums[l]==0)count--;
            l++;
        }
        ans=max(ans,r-l);
      // cout<<l<<" "<<r<<"\n";
      }
      return ans;
    }
};