class Solution {
public:
    int minimumIndex(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mp;
        for(int x:nums)mp[x]++;
        int dom=-1;
        for(auto&it:mp){
            if(it.second>n/2){
                dom=it.first;break;
            }
        }
        int count=0;
        int i=0;
        bool flag=false;
      for( i=0;i<n;i++){
        if(nums[i]==dom)count++;
        if(count>(i+1)/2){
            flag=true;break;
        }
      }
      if(!flag||i==n)return -1;
      count=0;
      for(int j=i+1;j<n;j++){
        if(nums[j]==dom)count++;
      }
    //   cout<<"muhehe\n";
    //cout<<i<<" "<<count;
      if(count>(n-i-1)/2)return i;
      return -1;
        
    }
};