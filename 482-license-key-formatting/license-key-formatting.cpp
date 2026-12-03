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
           int x=wd.size();
           for(int j=0,k=x-1;j<k;j++,k--){
            swap(wd[j],wd[k]);
           }
             if(wd!="") groups.push_back(wd);

          }
        //   for(string s:groups)cout<<s;
        //   cout<<"\n";
          n=groups.size();
        //   for(string s:groups)cout<<s;
        //   cout<<"\n";
        //  n=groups.size();
          for(int i=n-1;i>=0;i--){
             ans+=groups[i];
             if(i!=0)ans+='-';
          }
          return ans;
    }
};