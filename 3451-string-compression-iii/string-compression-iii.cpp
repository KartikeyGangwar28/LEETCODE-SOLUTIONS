class Solution {
public:
    string compressedString(string word) {
        int n=word.size(),i=0;
        string ans="";
        while(i<n){
            int mx=9;char curr=word[i];
            int num=0;
            while(mx--&&i<n&&word[i]==curr){
                  num++;
                  i++;
            }
            ans+=num+'0';
            ans+=curr;
        }
        return ans;
    }
};