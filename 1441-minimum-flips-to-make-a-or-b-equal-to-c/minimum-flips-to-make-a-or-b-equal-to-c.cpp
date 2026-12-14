class Solution {
public:
string convert(int x){
string ans="";
while(x!=0){
    if(x%2==0)ans+='0';
    else ans+='1';
    x/=2;
}
//reverse(ans.begin(),ans.end());
return ans;
}
    int minFlips(int a, int b, int c) {
     //if(a==b&&b==c)return 0;
        //a,b,c teeno ko binary mein banao,then compare c with a and b at same time,if a[i]||b[i]==c[i] mark c[i]as -1 else if a[i]==0 and b[i]==0 if c[i]==1 then ek flip else if c[i]==0 and ek zero ek 1 to 1 flip and dono zero to 2 flip;muhehehe
//but without conversion we can also use leftwise or rightwise shift;
       string x=convert(a),
       y=convert(b),
       z=convert(c);
      int n=z.size(),m=x.size(),p=y.size();
      int mx=max(n,max(m,p));
      while(x.size()!=mx){
        x+='0';
      }
      while(y.size()!=mx){
        y+='0';
      }
      while(z.size()!=mx){
        z+='0';
      }
      // cout<<x<<" "<<y<<" "<<z; 
      int count=0;
      for(int i=0;i<mx;i++){
        if(z[i]=='1'){
          // if(x[i]=='1'&&y[i]=='1')count++;
           if(x[i]=='0'&&y[i]=='0')count++;
        }
        else if(z[i]=='0'){
             if(x[i]=='1'&&y[i]=='1')count+=2;
           else if((x[i]=='0'&&y[i]=='1')||(x[i]=='1'&&y[i]=='0'))count++;
        }
      }
      return count;
    }
};