class Solution {
public:
    bool isSubstringPresent(string s) {
        int n=s.size();
        for(int i=0;i<=n-2;i++){
            if(s[i]==s[i+1])return true;
            string temp="";
            temp+=s[i];
            temp+=s[i+1];
            string x;
            x+=s[i+1];
            x+=s[i];
            if(s.find(x)!=string::npos)return true;
        }
        return false;
    }
};