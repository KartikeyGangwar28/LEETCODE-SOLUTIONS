class Solution {
public:
    vector<int> sortEvenOdd(vector<int>& nums) {
        priority_queue<int>odd;
         priority_queue<int,vector<int>,greater<int>>eve;
         int n=nums.size();
         for(int i=0;i<n;i++){
           if(i%2==0)eve.push(nums[i]);
          else odd.push(nums[i]);
            
         }
        for(int i=0;i<n;i++){
            if(i%2==0){
                nums[i]=eve.top();
                eve.pop();
            }
            else{
                nums[i]=odd.top();
                odd.pop();
            }
        }
        return nums;
    }
};