class Solution {
public:
    int maxVowels(string s, int k) {
        int count=0,n=s.size();
        unordered_set<char>st={'a','e','i','o','u'};
        for(int i=0;i<k;i++){
            if(st.find(s[i])!=st.end())count++;
        }
        int ans=count;
        int l=0,r=k;
        while(r<n){
            if(st.find(s[l])!=st.end())count--;
            l++;
            if(st.find(s[r])!=st.end())count++;
            r++;
            ans=max(ans,count);
        }
        return ans;
    }
};