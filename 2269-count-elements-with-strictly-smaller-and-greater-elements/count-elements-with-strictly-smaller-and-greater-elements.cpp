class Solution {
public:
    int countElements(vector<int>& nums) {
     sort(nums.begin(),nums.end());
      int n=nums.size(),count=0;
      if(n==1)return 0;
      int mn=nums[0],mx=nums[n-1];
      for(int i=1;i<n-1;i++){
        if(nums[i]>mn&&nums[i]<mx)count++;

      }   
      return count;
    }
};