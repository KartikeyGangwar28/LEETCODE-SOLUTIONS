class Solution {
public:
    string clearDigits(string s) {
        int n=s.size();
        stack<char>st;
        stack<char>store;
        for(char c:s){
            if(isdigit(c)){
                while(!st.empty()&&!isalpha(st.top())){
                    store.push(st.top());
                    st.pop();
                }
                if(!st.empty())st.pop();
                while(!store.empty()){
                    st.push(store.top());store.pop();
                }
            }
            else st.push(c);
        }
        string ans="";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    //     bool flag=false;
    //    int curr;
    //     for(int i=0;i<n;i++){
    //        if(isdigit(s[i])){
    //         s.erase(s.begin()+i);
    //         s.erase(s.begin()+i-1);
    //         i-=2;
    //        }
    //         }
    //         return s;
    }
};