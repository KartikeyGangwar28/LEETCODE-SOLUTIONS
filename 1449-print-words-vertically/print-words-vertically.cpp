class Solution {
public:
    vector<string> printVertically(string s) {
        map<int,string>mp;
        vector<string>words;
        int mx=0,mn=INT_MAX;
        int n=s.size();
        for(int i=0;i<n;i++){
            string temp="";
          //  int z=i;
            while(i<n&&!isspace(s[i])){
               temp+=s[i];
               i++;
            }
            words.push_back(temp);
            int z=temp.size();
            mx=max(mx,z);
            mn=min(mn,z);
        }
        n=words.size();
       for(int i=0;i<n;i++){
        int start=0;
        int x=words[i].size();
        for(int j=0;j<mx;j++){
             if(j>=x&&x!=mx){
                mp[start].push_back(' ');
             }
             else{
                mp[start]+=words[i][j];
             }
             start++;
        }
       }
       vector<string>ans;
       for(auto&it:mp){
        ans.push_back(it.second);
       }
    n=ans.size();//rip off space from right end;
    for(int i=n-1;i>=0;i--){
        int x=ans[i].size();
        string temp="";
        int ind=x-1;
        while(ind>0&&isspace(ans[i][ind])){ind--;}
        for(int j=0;j<=ind;j++)temp+=ans[i][j];
        if(temp!="")ans[i]=temp;
    }
    return ans;

    }
};