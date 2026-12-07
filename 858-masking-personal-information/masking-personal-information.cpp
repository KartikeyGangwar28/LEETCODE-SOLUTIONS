class Solution {
public:
string zero(string&s,int n){
    string ans="";
    int x=0;
    int i=n-1;
   while(x<4){
    if(isdigit(s[i])){
        ans+=s[i];
        x++;
    }
    i--;
   }
   reverse(ans.begin(),ans.end());
   string temp="***-***-";
   temp+=ans;
   return temp;
}
string one(string&s,int n){
    string ans="";
    int i=n-1;
    int x=0;
   while(x<4){
    if(isdigit(s[i])){
        ans+=s[i];
        x++;
    }
    i--;
   }
   reverse(ans.begin(),ans.end());
   string temp="+*-***-***-";
   temp+=ans;
   return temp;
}
string two(string&s,int n){
    string ans="";
    int x=0;
    int i=n-1;
   while(x<4){
    if(isdigit(s[i])){
        ans+=s[i];
        x++;
    }
    i--;
   }
   reverse(ans.begin(),ans.end());
   string temp="+**-***-***-";
   temp+=ans;
   return temp;
}
string three(string&s,int n){
    string ans="";
    int x=0;
    int i=n-1;
   while(x<4){
    if(isdigit(s[i])){
        ans+=s[i];
        x++;
    }
    i--;
   }
   reverse(ans.begin(),ans.end());
   string temp="+***-***-***-";
   temp+=ans;
   return temp;
}
    string maskPII(string s) {
        int n=s.size();
        bool flag=false;
        for(char c:s){
            if(c=='@'){flag=true;break;}
        }
        if(flag){
            int i=0;
            string domain="";
            bool temp=false;
            // while(temp){
               domain+=tolower(s[0]);
               while(s[i+1]!='@'){
                i++;
               }
               domain+="*****";
               domain+=tolower(s[i]);
               temp=true;
               i++;
               while(i<n){
                domain+=tolower(s[i]);
                i++;
               }
               return domain;
            }
            else{
               int digits=0,sep=0;
               int i=0;
               while(i<n){
                if(isdigit(s[i])){
                    digits++; 
                }
                else if(!isdigit(s[i]))sep++;
                i++;
               }
               int code=digits-10;
              // cout<<n<<" "<<sep<<" "<<digits<<" "<<code;
               if(code==0)return zero(s,n);
               else if(code==1)return one(s,n);
               else if(code==2)return two(s,n);
               else if(code==3)return three(s,n);

            }


        return " ";
    }
};