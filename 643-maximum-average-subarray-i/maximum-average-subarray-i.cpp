class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
      int n=nums.size();
       double ans=0;
        double sum=0;
        for(int i=0;i<k;i++){
            sum+=nums[i];
        }
        ans=sum/k;
        int l=0,r=k;
        while(r<n){
            sum-=nums[l];
            l++;
           sum+=nums[r];
            r++;
            double avg=sum/k;
            if(avg>ans)ans=avg;
            //cout<<avg<<" ";
        }
        return ans;
    //     int left=0,right=left+k-1;
    //     for(int i=left;i<=right;i++){
    //            sub+=nums[i];
    //     }
    //     avg=sub/k;
    //     ans=max(ans,avg);
    //     while(right<n){
    //          sub-=nums[left];
    //          left++;
    //          right++;
    //          if(right>=n){
    //             return ans;
    //          }
    //          sub+=nums[right];
    //          avg=sub/k;
    //          ans=max(ans,avg);
    //     }
        // while(right<n){
        //     sub=0;
        //     avg=0;
        //     right=left+k-1;
        //     int i=left;
        //     while(i<=right){
        //         sub+=nums[i];
        //         i++;
        //     }
        //     left++;
        //      //cout<<sub<<endl;
        //     avg=sub/k;
        //     ans=max(ans,avg);
        // }
     //   return ans;
    }
};