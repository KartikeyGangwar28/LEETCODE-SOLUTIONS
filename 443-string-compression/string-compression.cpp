class Solution {
public:
    int compress(vector<char>& chars) {
        int n=chars.size();
        if(n==1)return 1;
       int i=0;
        string s="";
        char start=chars[i];
        while(i<n){
            int count=0;
           while(i<n&&chars[i]==start){
            i++;
            count++;
           }
           if(count==1)s+=start;
           else if(count<10){
            s+=start;
            s+=count+'0';
           }
           else{
             s+=start;
             string num="";
              while(count!=0){
               num+=count%10+'0';
               count/=10;
          }
          int x=num.size();
          for(int j=x-1;j>=0;j--){
            s+=num[j];
          }
       }
      if(i<n)start=chars[i];
       //cout<<i<<" ";
     }
     chars.clear();
     for(char c:s){
        chars.push_back(c);
     }
    // cout<<s<<" ";
        
    //     map<char,int>mp;
    //     string s="";
    //     vector<char>temp;
    //     for(char c:chars)mp[c]++;
    //     int i=0;
    //     for(auto&it:mp){
    //      int f=it.second;
    //      char c=it.first;
    //    if(f==1)s+=c;
    //    else if(f<10){
    //     s+=c;
    //     s+=f+'0';
    //    }
    //    else{
    //     s+=c;
    //     string num="";
    //       while(f!=0){
    //            num+=f%10+'0';
    //            f/=10;
    //       }
    //       int x=num.size();
    //       for(int i=x-1;i>=0;i--){
    //         s+=num[i];
    //       }
    //    }
    //     }
    //   chars.clear();
    //   for(char c:s){
    //     chars.push_back(c);
    //   }
     return s.size();
    }
};