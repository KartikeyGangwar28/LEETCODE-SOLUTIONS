class Solution {
public:
    int residuePrefixes(string s) {
        unordered_set<char>st;//(s.begin(),s.end());
        //int dist=st.size();
        //st.clear();
        int ans=0;
        int i=0;
        for(char c:s){
            st.insert(c);
            if((i+1)%3==st.size())ans++;
            i++;
        }
        return ans;
        
    }
};