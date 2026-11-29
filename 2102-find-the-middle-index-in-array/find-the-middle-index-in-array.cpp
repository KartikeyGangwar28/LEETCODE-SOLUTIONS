class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int n=nums.size();
         int sum=0;
         for(int x:nums)sum+=x;
         int curr=0;
         for(int i=0;i<n;i++){
            curr+=nums[i];
            if(curr==sum)return i;
            sum-=nums[i];
         }
         return -1;
        // for(int i=0;i<n;i++){
        //     int leftsum=0;
        //     for(int j=i-1;j>=0;j--){
        //         leftsum+=nums[j];
        //     }
        //     int rightsum=0;
        //     for(int j=i+1;j<n;j++){
        //         rightsum+=nums[j];
        //     }
        //     if(rightsum==leftsum)return i;
        // }
        //return -1;
    }
};