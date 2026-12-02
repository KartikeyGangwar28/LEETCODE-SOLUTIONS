class Solution {
public:
    int findLUSlength(string a, string b) {
        int n=a.size(),m=b.size();
        if(a!=b)return max(n,m);
        return -1;
        // int i=0,j=0;
        // int ans=-1;
        // while(i<n&&j<m){
        //     int count=0;
        //     while(i<n&&j<m&&a[i]!=b[j]){
        //         count++;
        //         i++;j++;
        //     }
        //     if(count!=0)ans=max(ans,count);
        //     i++;j++;
            
        // }
      //  return ans;
    }
};