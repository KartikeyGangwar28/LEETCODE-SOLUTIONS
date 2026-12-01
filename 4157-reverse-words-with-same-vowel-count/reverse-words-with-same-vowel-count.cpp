class Solution {
public:
    string reverseWords(string s) {
     vector<int>vow(127);
      vow['a']++;vow['e']++;vow['i']++;vow['o']++;vow['u']++;
     int n=s.size();
     string ans="";
     int i=0;
     int count=0;
     while(i<n&&!isspace(s[i])){
        if(vow[s[i]]!=0)count++;
       // ans+=s[i];
        i++;
     }
     while(i<n){
        if(isspace(s[i])){
         //   ans+=s[i];
            i++;
        }
        else{
            string temp="";
            int start=i;
            int c=0;
            while(i<n&&!isspace(s[i])){
                if(vow[s[i]]!=0)c++;
                temp+=s[i];
                i++;
            }
            int end=i-1;
            if(c==count){
                int x=temp.size();
                for(int j=start,k=end;j<k;j++,k--){
                   swap(s[j],s[k]);
                }
            }
            //else ans+=temp;

        }
     }
     return s;
    }
};