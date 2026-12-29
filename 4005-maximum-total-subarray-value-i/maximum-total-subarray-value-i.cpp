class Solution {
public:
    long long maxTotalValue(vector<int>& nums, int k) {
    //    int mx=*max_element(nums.begin(),nums.end());
    //    int mn=*min_element(nums.begin(),nums.end());
    int mx=INT_MIN,mn=INT_MAX;
    for(int x:nums){
        mx=max(mx,x);mn=min(mn,x);
    }
       return 1ll*k*(mx-mn); 
    }
};