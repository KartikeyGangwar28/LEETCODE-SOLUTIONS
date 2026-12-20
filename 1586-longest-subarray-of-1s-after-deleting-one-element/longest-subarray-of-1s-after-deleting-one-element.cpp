class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int popped=0,n=nums.size(),l=0,r=0,ans=INT_MIN;
        while(r<n){
            while(popped<=1&&r<n){
                ans=max(ans,r-l-1);
                if(nums[r]==0)popped++;
                 r++;
            }
            while(l<r&&popped>1){
                if(nums[l]==0)popped--;
                l++;
            }
            ans=max(ans,r-l-1);
        }
        return ans;
    }
};