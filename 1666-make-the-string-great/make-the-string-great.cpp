class Solution {
public:
    string makeGood(string s) {
        //aA || Aa arranegemnt nahi honif chahiye;
       // string ans="";
       // int n=s.size();
         bool flag=false;
         while(!flag){
            int n=s.size();
            if(n==0)return "";
            string temp="";
            int i=0;
            bool check=false;
            while(i<n){
              if(i<n-1){
                  if(s[i]+32==s[i+1]||s[i]-32==s[i+1]){
                    i+=2;
                    check=true;
                }
                else {
                    temp+=s[i];
                    i++;
                }
              }
                else{
                    temp+=s[i];
                    i++;
                }
               // cout<<temp<<"\n";
            }
            if(!check)return s;
            s=temp;
          //  cout<<s<<"\n";
         }
        
        return s;
    }
};