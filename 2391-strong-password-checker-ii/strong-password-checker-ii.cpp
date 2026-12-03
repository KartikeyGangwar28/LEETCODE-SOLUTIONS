class Solution {
public:
    bool strongPasswordCheckerII(string s) {
        int n=s.size();
        if(n<8)return false;
        bool digit=false,lower=false,upper=false,sp=false;
        string special="!@#$%^&*()-+";
        for(int i=0;i<n;i++){
         if(i!=n-1){if(s[i]==s[i+1])return false;}
         if(isdigit(s[i]))digit=true;
         else if(isalpha(s[i])){
            if(islower(s[i]))lower=true;
            else upper=true;
         }
         else if(special.find(s[i])!=string::npos){
                sp=true;
         }
        }
        if(digit&&lower&&upper&&sp)return true;
        return false;
    }
};