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
        ans+=s[i];
        i++;
     }
     while(i<n){
        if(isspace(s[i])){
            ans+=s[i];
            i++;
        }
        else{
            string temp="";
            int c=0;
            while(i<n&&!isspace(s[i])){
                if(vow[s[i]]!=0)c++;
                temp+=s[i];
                i++;
            }
            if(c==count){
                int x=temp.size();
                for(int j=x-1;j>=0;j--){
                    ans+=temp[j];
                }
            }
            else ans+=temp;

        }
     }
     return ans;
    }
};