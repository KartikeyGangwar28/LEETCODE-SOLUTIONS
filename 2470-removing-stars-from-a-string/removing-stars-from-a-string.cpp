class Solution {
public:
    string removeStars(string s) {
        string ans;
        stack<char>st;
        for(char c:s){
            if(c=='*'){
                if(!st.empty()){
                    st.pop();
                }
            }
            else st.push(c);
        }
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
        // int n=s.size();correct but not optimal
        // int count=0,stars=0;
        // for(int i=0;i<n;i++){
        //     if(s[i]=='*'){
        //         s[i]='1';
        //         int start=i;
        //         while(start>=0&&!isalpha(s[start])){
        //             start--;
        //         }
        //         if(start>=0)s[start]='1';
        //     }
        // }
        // for(char c:s){
        //     if(c!='1')ans+=c;
        // }
      
return ans;
    }
};