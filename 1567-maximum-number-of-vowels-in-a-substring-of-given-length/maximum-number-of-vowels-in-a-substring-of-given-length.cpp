class Solution {
public:
bool check(char c){
    return c=='a'||c=='e'||c=='i'||c=='o'||c=='u';
}
    int maxVowels(string s, int k) {
        int count=0,n=s.size();
        //unordered_set<char>st={'a','e','i','o','u'};
       // string st="aeiou";
        for(int i=0;i<k;i++){
            if(check(s[i]))count++;
        }
        int ans=count;
        int l=0,r=k;
        while(r<n){
            if(check(s[l]))count--;
            l++;
            if(check(s[r]))count++;
            r++;
            ans=max(ans,count);
        }
        return ans;
    }
};