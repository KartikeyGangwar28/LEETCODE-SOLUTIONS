class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size(),x=s.size();
        string temp;
        for(int i=0;i<n;i++){
           if(temp.size()<x)temp+=words[i];
           else break;
        }
        return temp==s;
    }
};