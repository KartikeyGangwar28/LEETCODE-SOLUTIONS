class Solution {
public:
    string minRemoveToMakeValid(string s) {
        stack<char>st;
        string ans="";
        int n=s.size();
        for(int i=0;i<n;i++){
            if(s[i]=='(')st.push(s[i]);
            else if(s[i]==')'){
                if(st.empty())s[i]='-';
                else st.pop();
            }
        }
       int i=0;
       while(!st.empty()){
        for(int i=n-1;i>=0;i--){
            if(s[i]=='('){
                s[i]='-';
                break;
            }
        }
        st.pop();
       }
        for(char c:s){
            if(c!='-')ans+=c;
        }
        return ans;
    }
};