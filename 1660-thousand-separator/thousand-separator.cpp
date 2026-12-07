class Solution {
public:
    string thousandSeparator(int n) {
       if(n<1000)return to_string(n);
       vector<string>num;
       while(n!=0){
        string x=to_string(n%1000);
       n=n/1000;
       if(n!=0){
        // if(x.size()<3){
        //     int z=3-x.size();
        // string temp="0";
        //     while(z>1){
        //       temp+='0';
        //       z--;
        //     }
        //     temp+=x;
        //     num.push_back(temp);
        // }
        // else num.push_back(x);
        x=string(3-x.size(),'0')+x;
        num.push_back(x);
       }
       else{
        num.push_back(x);
       }
       }
       string ans="";
       n=num.size();
       for(int i=n-1;i>=0;i--){
        ans+=num[i];
        if(i!=0)ans+='.';
       }
       return ans;
    }
};