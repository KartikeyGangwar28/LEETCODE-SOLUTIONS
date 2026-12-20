class Solution {
public:
    int minLengthAfterRemovals(string s) {
        stack<char>st;
        for(char c:s){
            if(st.empty()||st.top()==c)st.push(c);
            else st.pop();
        }
        return st.size();
        // int a=0,b=0;
        // for(char c:s){
        //     if(c=='a')a++;
        //     else b++;
        // }
        // return abs(a-b);

    }
};