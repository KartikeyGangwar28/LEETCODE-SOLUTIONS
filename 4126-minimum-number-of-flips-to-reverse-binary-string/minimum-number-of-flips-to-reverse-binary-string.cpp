class Solution {
public:
string convert(int x){
    string ans="";
    while(x!=0){
        if(x%2==0)ans+='0';
        else ans+='1';
        x/=2;
    }
    return ans;
}
    int minimumFlips(int n) {
        string bin=convert(n);
        int x=bin.size();
        //string rev="";
        // for(int i=x-1;i>=0;i--){
        //     rev+=bin[i];
        // }
       int ans=0;
       for(int i=0,j=x-1;i<j;i++,j--){
        if(bin[i]!=bin[j])ans+=2;
       }
        // for(int i=0;i<x;i++){
        //     if(rev[i]!=bin[i])ans++;
        // }
  
       
        return ans;
    }
};