class Solution {
public:
    string generateTag(string caption) {
        string ans="#";
        int x=1;
        int n=caption.size(),i=0;
        while(i<n&&!isalpha(caption[i])){
            i++;
        }
       // ans+=toupper(caption[i]);
        while(i<n&&x<100){
            if(isspace(caption[i])){i++;continue;}
           ans+=toupper(caption[i]);
            i++;
            x++;
            while(i<n&&!isspace(caption[i])&&x<100){
                ans+=tolower(caption[i]);
                i++;
                x++;
            }
          //  i++;

        }
      //  cout<<n<<" "<<ans.size();
      ans[1]=tolower(ans[1]);
         return ans;
    }
};