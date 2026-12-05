class Solution {
public:
    string removeOccurrences(string s, string p) {
        bool flag=false;
        int n=s.size(),m=p.size();
        while(!flag){
            string temp="";
            n=s.size();
            bool check=true;
            int k=0;
            int i=0;
           while(i<n){
              if(s[i]==p[k]&&i+m<=n){
                string store="";
                int start=i;
                while(i<n&&k<m&&s[i]==p[k]){
                    store+=s[i];
                    k++;
                    i++;
                }
                k=0;
                //cout<<"store: "<<store<<" ";
                if(store!=p){temp+=s[start];i=start;i++;}
                else{
                    while(i<n){
                        temp+=s[i];
                        i++;
                    }
                    check=false;}
              }
              else {temp+=s[i];i++;}
            }
            if(check)return s;
            s=temp;
         //  cout<<"s: "<<s<<" ";
        }
        return "";
    }
};