class Solution {
public:
    int minLength(string s) {
        bool temp=false;
        int n=s.size();
        while(!temp){
         string curr="";
         int n=s.size(),i=0,flag=false;
         while(i<n){
            if((i<n-1)&&s[i]=='A'&&s[i+1]=='B'){
                i+=2;
                flag=true;
            }//can be merged with above one;
            else if(i<n-1&&(s[i]=='C'&&s[i+1]=='D')){
                i+=2;
                flag=true;
            }
            else{
                curr+=s[i];
                i++;
            }
         }
         if(!flag)return s.size();
         s=curr;
        }
        return 1;
    }
};