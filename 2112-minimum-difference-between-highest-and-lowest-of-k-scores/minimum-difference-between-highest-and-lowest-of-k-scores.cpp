class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        // int n=nums.size();
        // int mx=INT_MIN,mn=INT_MAX;
        // for(int i=0;i<k;i++){
        //      mx=max(mx,nums[i]);
        //      mn=min(mn,nums[i]);
        // }
        // int ans=mx-mn;
        // int l=0,r=k;
        // while(r<n){
        //     mx=max(mx,max(nums[l],nums[r]));
        //     mn=min(mn,min(nums[l],nums[r]));
        //     ans=min(ans,mx-mn);
        //     l++;
        //     r++;
     
        // }
        //top k or bottom k;
        sort(nums.begin(),nums.end());
         int ans=INT_MAX;
         int n=nums.size();
        //  if(n==1){
        //     if(k==1)return 0;
        //     return nums[0];
        //  }
        // deque<int>dq;
        // for(int i=0;i<n;i++){
         
        // }
        for(int i=0;i<=n-k;i++){
             int diff=nums[i+k-1]-nums[i];
             ans=min(ans,diff);
             //cout<<i<<" "<<i+k<<" ";
            }

        return ans;
    }
};