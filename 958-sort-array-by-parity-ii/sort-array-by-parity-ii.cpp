class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        // sort(nums.begin(),nums.end());
        int o=1,ev=0;
        int n=nums.size();
         while(o<n&&ev<n){
            if(nums[o]%2!=0){
                o+=2;
            }
           else if(nums[ev]%2==0){
            ev+=2;
           }
           else{
            swap(nums[o],nums[ev]);
            o+=2;
            ev+=2;
           }
         }
        return nums;
        
        // priority_queue<int>odd,even;
        // for(int x:nums){
        //     if(x%2==0)even.push(x);
        //     else odd.push(x);
        // }
        // int n=nums.size();
        // vector<int>ans(n);
        // for(int i=0;i<n;i++){
        //    if(i%2==0){
        //     ans[i]=even.top();
        //     even.pop();
        //    }
        //    else {
        //     ans[i]=odd.top();
        //     odd.pop();
        //    }
        // }
        // return ans;
    }
};