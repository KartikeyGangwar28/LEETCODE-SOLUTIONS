class Solution {
public:
    int minimumRecolors(string s, int k) {
        int i=0;
        int count=0;
        int ans=0,n=s.size();
        for(i=0;i<k;i++){
            if(s[i]=='W')count++;
        }
        ans=count;
        int l=0,r=i;
        while(r<n){
            if(s[l]=='W')count--;
            l++;
            if(s[r]=='W')count++;
            r++;
            //cout<<count<<" ";
            ans=min(ans,count);
        }
        return ans;
    }
};