class Solution {
public:
    int minChanges(string s) {
        int n=s.size();
        // int z=0,o=0;
        // for(char c:s){
        //     if(c=='0')z++;
        //     else o++;
        // }
        int count=0;
        // if(z==0||o==0)return 0;
        // if(n==2&&z==o)return 1;
        for(int i=0;i<n-1;i+=2){
            if(s[i]!=s[i+1])count++;
        }
        return count;
        // int i=0,j=n-1;
        // int changes=0;
        // int ans=INT_MAX;
        // while(i<j){
        //   if(s[i]=='1')changes++;
        //   if(s[j]=='0')changes++;
        //   i++;j--;
        // }
        // ans=changes;
        // changes=0;
        // i=0,j=n-1;
        // while(i<j){
        //     if(s[i]=='0')changes++;
        //     if(s[j]=='1')changes++;
        //     i++;j--;
        // }
        // return min(ans,changes);
    }
};