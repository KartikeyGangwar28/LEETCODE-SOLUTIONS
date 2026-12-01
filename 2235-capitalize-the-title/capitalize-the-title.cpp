class Solution {
public:
    string capitalizeTitle(string s) {
        int n=s.size();
         //t[0]=toupper(s[0]);
         string ans="";
         int i=0;
        while(i<n){
             if(isspace(s[i])){
                ans+=s[i];
                i++;
             }
             else{
                string wd="";
                while(i<n&&!isspace(s[i])){
                    s[i]=tolower(s[i]);
                    wd+=s[i];
                    i++;
                }
                if(wd.size()<=2){
                    ans+=wd;
                }
                else{
                    wd[0]=toupper(wd[0]);
                    ans+=wd; 
                }
             }
        }
        return ans;
    }
};