class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1)return nums[0];
         vector<int>dp(n);

         dp[0]=nums[0],dp[1]=max(nums[1],dp[0]);
         for(int i=2;i<n;i++){
            dp[i]=max(nums[i]+dp[i-2],dp[i-1]);
         }
         return dp[n-1];
        // int s1=0,s2=0,n=nums.size();
        // if(n==1){
        //     return nums[0];
        // }
        // if(n==2){
        //     return max(nums[0],nums[1]);
        // }
        // int temp=nums[0]+nums[n-1];
        // for(int i=0;i<n;i++){
        //     if(i%2==0){
        //         s1+=nums[i];
        //     }
        //     else{
        //         s2+=nums[i];
        //     }
        // }
        // return max({s1,s2,temp});
    }
};