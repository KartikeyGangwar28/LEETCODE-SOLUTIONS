class Solution {
public:
    int countSegments(string s) {
        int count=0;
        int n=s.size();
        bool cha=false;
        int i=0;
       while(i<n){
           string wd="";
           if(isspace(s[i]))i++;
           while(i<n&&!isspace(s[i])){
            wd+=s[i];
            i++;
           }
           if(wd!="")count++;
        }
       // if(!cha)return 0;
        return count;
    }
};