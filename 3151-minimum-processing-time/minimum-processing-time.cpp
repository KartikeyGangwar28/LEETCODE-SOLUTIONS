class Solution {
public:
    int minProcessingTime(vector<int>& pro, vector<int>& tasks) {
        sort(pro.begin(),pro.end());
        sort(tasks.begin(),tasks.end());
        
        int n=pro.size();
        int m=4*n;int j=m-1;
        int ans=0;
        for(int i=0;i<n;i++){
          int temp=4;
          int sum=0;
          while(temp--){
              sum=max(sum,pro[i]+tasks[j]);
              j--;
          }
          cout<<sum<<" ";
          ans=max(ans,sum);
        }
        return ans;
    }
};