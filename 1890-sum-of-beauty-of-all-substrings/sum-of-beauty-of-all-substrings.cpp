class Solution {
public:
    int beautySum(string s) {
        int n=s.size();
        int ans=0;
        for(int i=0;i<n;i++){
            unordered_map<char,int>mp;
            mp[s[i]]++;
            for(int j=i+1;j<n;j++){
             mp[s[j]]++;
        int mn=INT_MAX,mx=INT_MIN;
        for(auto&[c,f]:mp){
            mn=min(mn,f);
            mx=max(mx,f);
        }
        ans+=mx-mn;
            }
        }
       
        return ans;
    }
};