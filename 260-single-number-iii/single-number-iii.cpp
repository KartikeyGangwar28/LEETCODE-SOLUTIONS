class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        //int n=nums.size();
        long long int xr=0;
        for(int x:nums)xr^=x;
       long long int bt=xr&(-xr);
        int a=0,b=0;
        for(int x:nums){
            if(x&bt)a^=x;
            else b^=x;
        }
        return {a,b};
    }
};