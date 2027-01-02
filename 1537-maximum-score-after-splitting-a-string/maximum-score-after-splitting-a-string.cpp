class Solution {
public:
    int maxScore(string s) {
        int n=s.size();
        vector<int>left,right;
        int l=0,r=0;
        bool allone=true,allzero=true;
        for(int i=0,j=n-1;i<n;i++,j--){
            if(s[i]=='0'){l++;allone=false;}
            if(s[j]=='1'){r++;allzero=false;}
            left.push_back(l);
            right.push_back(r);
        }
        if(allone||allzero)return n-1;
        int ans=0;
        for(int i=0,j=n-1;i<n&&j>0;i++,j--){
            ans=max(ans,left[i]+right[j-1]);
        }
        return ans;
        // bool allzero=true,all1=true;
        // int z=0,o=0;
        // for(char c:s){
        //     if(c=='0'){
        //         all1=false;
        //         z++;
        //     }
        //     else{
        //         allzero=false;
        //         o++;
        //     }
        // }
        // if(allzero)return z-1;
        // if(all1)return o-1;
        // if(z==1){
            
        // }
        // int start=0;
        // int curr=0,ans=0;
        // int count=0;
        // int n=s.size();
        // for(int i=0;i<n;i++){
        //      if(s[i]=='1')curr--;
        //      else curr++;
        //      if(curr>count){
        //         start=i;
        //         count=curr;
        //      }
        // }
        // for(int i=0;i<=start;i++){
        //     if(s[i]=='0')ans++;
        // }
        // for(int i=start+1;i<n;i++){
        //     if(s[i]=='1')ans++;
        // }
        // return ans;
    }
};