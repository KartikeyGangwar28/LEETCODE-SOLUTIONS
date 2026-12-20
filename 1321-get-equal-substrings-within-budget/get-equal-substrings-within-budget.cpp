class Solution {
public:
    int equalSubstring(string s, string t, int maxCost) {
     int n=s.size(),l=0,r=0;
     int ans=0;
     int diff=0;
     while(r<n){
        while(r<n&&diff<=maxCost){
            ans=max(ans,r-l);
            diff+=abs(s[r]-t[r]);
            r++;
        }
        while(l<=r&&maxCost<diff){
            diff-=abs(s[l]-t[l]);l++;
        }
        ans=max(ans,r-l);
     }   
     return ans;
    }
};