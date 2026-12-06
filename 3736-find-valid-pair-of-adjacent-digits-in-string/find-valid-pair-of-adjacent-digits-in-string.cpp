class Solution {
public:
    string findValidPair(string s) {
        unordered_map<int,int>mp;
        for(char c:s)mp[c-'0']++;
        // for(auto&it:mp){
        //     cout<<it.first<<" "<<it.second<<" ";
        // }
        //cout<<"\n";
        int n=s.size();
        int mx=INT_MIN;
        //string ans;
        for(int i=0;i<n;i++){
            int start=i;
            string ans="";
            int temp=2;
             while(s[i]-'0'==mp[s[i]-'0']&&temp--){
                //cout<<s[i]-'0';cout<<" "<<mp[s[i]-'0']<<"\n";
                ans+=s[i];
                  i++;
             }
             int diff=i-start;
             if(diff>1&&ans[0]!=ans[1])return ans;
             i=start;
           //  cout<<i<<" ";
        }
        return "";
    }
};