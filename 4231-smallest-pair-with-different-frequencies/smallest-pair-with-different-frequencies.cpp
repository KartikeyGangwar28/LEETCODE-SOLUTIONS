class Solution {
public:
    vector<int> minDistinctFreqPair(vector<int>& nums) {
       unordered_map<int,int>mp;
        sort(nums.begin(),nums.end());
       for(int x:nums)mp[x]++;
       int n=nums.size();
       for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(mp[nums[i]]!=mp[nums[j]]){
                return{nums[i],nums[j]};
            }
        }
       
       }
       return {-1,-1};
    }
};