class Solution {
public:
    string licenseKeyFormatting(string s, int k) {
        int n=s.size();
        string ans;
          vector<string>groups;
          int i=n-1;
          while(i>=0){
            string wd="";
            int temp=k;
            while(i>=0&&temp>0){
               if(isalnum(s[i])){
                wd+=toupper(s[i]);
                temp--;
               }
                i--;
            }
            reverse(wd.begin(),wd.end());
             if(wd!="") groups.push_back(wd);

          }
        //   for(string s:groups)cout<<s;
        //   cout<<"\n";
          reverse(groups.begin(),groups.end());
        //   for(string s:groups)cout<<s;
        //   cout<<"\n";
          n=groups.size();
          for(int i=0;i<n;i++){
             ans+=groups[i];
             if(i!=n-1)ans+='-';
          }
          return ans;
    }
};