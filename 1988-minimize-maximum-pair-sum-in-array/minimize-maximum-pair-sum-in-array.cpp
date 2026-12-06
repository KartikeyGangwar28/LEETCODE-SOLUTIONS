class Solution {
public:
    int minPairSum(vector<int>& nums) {
       sort(nums.begin(),nums.end());//the mistake i did was earlier i asusmed maximum sum greatest aur least element ka hi hoga however it is not valid for each possible pair;
       int n=nums.size();
       int ans=INT_MIN;
       for(int i=0,j=n-1;i<j;i++,j--){
        ans=max(ans,nums[i]+nums[j]);
       }
       return ans;
    //    unordered_map<int,int>mp;
    //    for(int x:nums)mp[x]++;
    //    int ans=INT_MAX;
    //    for(int i=0;i<n;i++){
    //       for(auto&it:mp){
    //         if(it.first!=nums[i]){
    //             int sum=nums[i]+it.first;
    //             ans=min(ans,sum);
    //         }
    //       }
    //    }
    //    return ans;
    }
};