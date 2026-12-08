class Solution {
public:
    bool backspaceCompare(string s, string t) {
        stack<char>st,b;
        for(char c:s){
            if(c=='#'){
                if(!st.empty())st.pop();
            }
            else st.push(c);
        }
        for(char c:t){
            if(c=='#'){
                if(!b.empty())b.pop();
            }
            else b.push(c);
        }
        string x="";
        while(!st.empty()){
            x+=st.top();
            st.pop();
        }
        string y="";
        while(!b.empty()){
            y+=b.top();
            b.pop();
        }
        return x==y;
    }
};