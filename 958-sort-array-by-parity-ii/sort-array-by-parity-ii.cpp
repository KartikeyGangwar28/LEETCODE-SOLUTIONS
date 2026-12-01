class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        priority_queue<int>odd,even;
        for(int x:nums){
            if(x%2==0)even.push(x);
            else odd.push(x);
        }
        int n=nums.size();
        vector<int>ans(n);
        for(int i=0;i<n;i++){
           if(i%2==0){
            ans[i]=even.top();
            even.pop();
           }
           else {
            ans[i]=odd.top();
            odd.pop();
           }
        }
        return ans;
    }
};