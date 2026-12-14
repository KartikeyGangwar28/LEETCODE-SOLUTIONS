class Solution {
public:
long long int convert(int x){
string ans="";
while(x!=0){
    if(x%2==0)ans+='0';
    else ans+='1';
    x/=2;
}
long long int start=1,val=0;
for(char c:ans){
    if(c=='0'){
        val+=start;
    }
    start*=1ll*2;
}
return val;
}
    int findComplement(int num) {
        return convert(num);
    }
};