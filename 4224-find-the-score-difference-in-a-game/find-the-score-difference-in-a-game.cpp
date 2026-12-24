class Solution {
public:
    int scoreDifference(vector<int>& nums) {
        int n=nums.size();
        int first=0,second=0;
        bool active=true;
        for(int i=0;i<n;i++){
            if((i+1)%6==0)active=!active;
            if(nums[i]%2!=0)active=!active;
            if(active)first+=nums[i];
            else second+=nums[i];
        }
        return first-second;
    }
};