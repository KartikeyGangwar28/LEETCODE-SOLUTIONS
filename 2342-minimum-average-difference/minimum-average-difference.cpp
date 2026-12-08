class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        int total=n;
      long long int ans=INT_MAX,ind=0;
        long long sum=0;
        for(int i=0;i<n;i++)sum+=nums[i];
       long long int left=0;
        for(int i=0;i<n;i++){
            left+=nums[i];
            sum-=nums[i];
          long long  int lavg=left/(i+1);
           long long int right=0;
          if(i!=n-1)right=sum/(total-i-1);
          else right=0;
            int x=abs(lavg-right);
            if(x<ans){
                ans=x;
                ind=i;
            }
           // cout<<left<<" "<<sum<<" "<<lavg<<" "<<right<<"\n";
        }
        return ind;
    }
};