class Solution {
public:
    string minRemoveToMakeValid(string s) {
        // stack<char>st;instead of pushing charactre if i push index then in case of non matched opening brackets i won't have to traverse from end;
        stack<int>st;
        string ans="";
        int n=s.size();
        for(int i=0;i<n;i++){
            if(s[i]=='(')st.push(i);
            else if(s[i]==')'){
                if(st.empty())s[i]='-';
                else st.pop();
            }
        }
       int i=0;
       while(!st.empty()){
        s[st.top()]='-';
        st.pop();
       }
        for(char c:s){
            if(c!='-')ans+=c;
        }
        return ans;
    }
};