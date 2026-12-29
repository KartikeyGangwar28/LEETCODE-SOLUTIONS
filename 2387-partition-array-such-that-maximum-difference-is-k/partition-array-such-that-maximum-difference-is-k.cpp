class Solution {
public:
    int partitionArray(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int count=0;
        int i=0,n=nums.size();
        while(i<n){
            int start=nums[i];
            int mx=start,mn=start;
            while(i<n&&mx-mn<=k){
                mx=max(mx,nums[i]);
                mn=min(mn,nums[i]);
                if(mx-mn>k)break;
                i++;
            }
          //  cout<<mn<<" "<<mx<<" "<<count<<"\n";
            count++;
        }
        return count;
    }
};