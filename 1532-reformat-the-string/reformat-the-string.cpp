class Solution {
public:
    string reformat(string s) {
        int n=s.size();
        if(n==1)return s;
        bool nodigit=false,noalpha=false;
        int ca=0,cd=0;
        for(char c:s){
            if(isdigit(c)){nodigit=true;cd++;}
            else if(isalpha(c)){noalpha=true;ca++;}
        }
        if(!nodigit||!noalpha)return "";
        if(abs(ca-cd)>1)return "";
        int i=0,j=1;
        string ans(n,' ');
        if(ca>=cd){
        for(char c:s){
            if(isalpha(c)){ans[i]=c;i+=2;}
            else if(isdigit(c)){ans[j]=c;j+=2;}
        }
        }
        else {
             for(char c:s){
            if(isalpha(c)){ans[j]=c;j+=2;}
            else if(isdigit(c)){ans[i]=c;i+=2;}
        }
        }
        return ans;

    }
};