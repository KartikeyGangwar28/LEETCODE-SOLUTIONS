class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if(k<=1)return 0;
        int n=nums.size();
        int l=0,r=0,ans=0;
        long long int prod=1;
        while(r<n){
            if(prod<k){
                prod*=nums[r];
                r++;
            }
           //can't discard entire segment so;
           while(l<n&&l<=r&&prod>=k){
            prod/=nums[l];
            l++;
           }
           //if(prod<k)ans+=r-l+1;
             ans+=r-l;
          

        }
        // while(l<r&&l<n){
        //     prod/=nums[l];
        //     if(prod<k)ans++;
        //     l++;
        // }
        return ans;
        // int count=0;
        // for(int c:nums){
        //     if(c<k)count++;
        // }
        // int l=0,r=1;
        // long long int prod=nums[0];
        // while(r<n){
        //     prod*=1ll*nums[r];
        //     if(prod<k){
        //         count++;
        //         r++;
        //     }
        //    // else{
        //         while(l<=r&&prod>=k){
        //             prod/=nums[l];
        //             l++;
        //         }
        //    // }
        //    cout<<r<<" ";
        // }
        // while(l<r){
        //     prod/=nums[l];
        //     l++;
        //     if(prod<k)count++;
        // }
        // return count;
    }
};

// for r=x and l=y the total elements n=r-x+1 and total subarray bw r and l=n(n+1)/2;