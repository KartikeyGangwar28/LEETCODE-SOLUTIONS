class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        vector<int>black(100000);
        for(int x:banned)black[x]++;
        long long int sum=0;
        vector<int>arr(n);
          for(int i=0;i<n;i++){
            arr[i]=i+1;
          }
          int i=0,j=n-1;
          int count =0;
          while(i<n){
            if(black[arr[i]]!=0){
                i++;
            }
            else if(black[arr[j]]!=0)j--;
            else if((sum+arr[i])<=maxSum){
             sum+=arr[i];
             count++;
             i++;
            }
            else break;
        
            // else if(arr[j]<=maxSum){
            //     count++;j--;
            // }
            // else {
            //     if(arr[i]+arr[j]<=maxSum){
            //         count++;
            //         i++;j--;
            //     }
            //     else{
            //         j--;
            //     }
            // }
          }
          return count;  
          
    }
};