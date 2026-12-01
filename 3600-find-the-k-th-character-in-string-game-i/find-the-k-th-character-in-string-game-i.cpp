class Solution {
public:
    char kthCharacter(int k) {
        //if(k==1)return "a";
       string s="a";
       while(s.size()<k){
        string temp="";
        for(char c:s){
            if(c=='z')temp+='a';
            else temp+=(char)c+1;
        }
        s+=temp;
       }
        return s[k-1];
    }
};