class Solution {
public:
    string capitalizeTitle(string s) {
        int n=s.size();
        // string ans="";
         int i=0;
        while(i<n){
             if(isspace(s[i])){
               // ans+=s[i];
                i++;
             }
             else{
               // string wd="";
                int start=i;
                while(i<n&&!isspace(s[i])){
                    s[i]=tolower(s[i]);
                    //wd+=s[i];
                    i++;
                }
                int end=i-1;
                if(end-start<=1){
                    // ans+=wd;
                    continue;
                }
                else{
                    s[start]=toupper(s[start]);
                }
             }
        }
        return s;
    }
};