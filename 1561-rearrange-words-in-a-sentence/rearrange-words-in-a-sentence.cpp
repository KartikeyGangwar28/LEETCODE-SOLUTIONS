class Solution {
public:
    string arrangeWords(string s) {
         map<int,vector<string>>mp;
         int count=0;
        int n=s.size();
        for(int i=0;i<n;i++){
            string wd="";
            while(i<n&&!isspace(s[i])){
                wd+=tolower(s[i]);
                i++;
            }
            mp[wd.size()].push_back(wd);
            count++;
        }
        string ans="";
        int curr=0;
        for(auto&[it,v]:mp){
            for(string s:v){
                ans+=s;
                curr++;
                if(curr!=count)ans+=" ";
            }

        }
        ans[0]=toupper(ans[0]);
        return ans;
    }
};