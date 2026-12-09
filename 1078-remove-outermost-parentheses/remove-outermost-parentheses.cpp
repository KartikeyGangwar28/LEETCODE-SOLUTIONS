class Solution {
public:
    string removeOuterParentheses(string s) {
        //core logic can be jis bracker ko pop karne se stack empty wo outermost hai;
        stack<pair<char,int>>st;
        int i=0;
        for(char c:s){
            if(st.empty()||c=='('){
                st.push({c,i});
            }
            else if(c==')'){
                int ind=st.top().second;
                st.pop();
                if(st.empty()){s[ind]='0';s[i]='0';}
            }
            i++;
        }
        string ans="";
        for(char c:s ){
            if(c!='0')ans+=c;
        }
        return ans;
    //     string ans="";
    //     int n=s.size();
    //   // cout<<n;
    //     for(int i=0;i<n;i++){
    //         if(s[i]=='('){
    //             s[i]='0';
    //             i++;
    //            while(i<n&&s[i]!=')'&&s[i-1]!='('){
    //             i+=2;
    //            }
    //            if(i<n)s[i]='0';
    //         }
    //     }
    //     cout<<s;
    //     for(int i=0;i<n;i++){
    //         if(s[i]!='0'){
    //             ans+=s[i];
    //         }
    //     }
    //     return ans;
    }
};