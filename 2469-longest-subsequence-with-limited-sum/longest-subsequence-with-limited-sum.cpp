class Solution {
public:
    vector<int> answerQueries(vector<int>& nums, vector<int>& queries) {
        int n=nums.size(),m=queries.size();
        sort(nums.begin(),nums.end());
        vector<int>ans;
        for(int i=0;i<m;i++){
            int count=0;
            int j=0,sum=0;
            while(j<n&&sum+nums[j]<=queries[i]){
                sum+=nums[j];count++;j++;
            }
            ans.push_back(count);
        }
        return ans;
        // vector<int>pref;
        // int sum=0;
        // for(int x:nums){
        //     sum+=x;
        //     pref.push_back(sum);
        // }
        // vector<int>ans;
        // for(int i=0;i<m;i++){
        //     int low=0,high=n-1;
        //     int mx=INT_MIN;
        //     while(low<=high){
        //         int diff=pref[high]-pref[low];
        //         if(diff<=queries[i]){
        //             mx=max(mx,high-low);
        //             break;
        //         }
        //         else if(diff>)
        //     }
        // }
    }
};