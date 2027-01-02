class Solution {
public:
    int minimumMoves(string s) {
        int n=s.size();
        int count=0;
        int i=0;
        for(i=0;i<=n-3;i++){
            if(s[i]=='O')continue;
           else if(s[i]=='X'){
            s[i]=s[i+1]=s[i+2]='O';count++;
           }
        }
        for(i=n-2;i<n;i++){
            if(s[i]!='O')return count+1;
        }
        return count;
    }
};