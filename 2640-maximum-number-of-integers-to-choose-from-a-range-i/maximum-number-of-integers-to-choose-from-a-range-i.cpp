class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        vector<int>black(100000);
        for(int x:banned)black[x]++;
        long long int sum=0;
        // vector<int>arr(n);
        //   for(int i=0;i<n;i++){
        //     arr[i]=i+1;
        // //   }
          int i=1;
          int count=0;
          while(i<=n){
            if(black[i]!=0){
                i++;
            }
            else if((sum+i)<=maxSum){
             sum+=i;
             count++;
             i++;
            }
            else return count;
        
          }
          return count;  
          
    }
};