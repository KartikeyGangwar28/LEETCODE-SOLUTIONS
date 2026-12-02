class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        //ignore dot before @,and ignore text bw + and @ in email;
        int n=emails.size();
        unordered_set<string>st;
       for(int i=0;i<n;i++){
         int x=emails[i].size();
         string e="";
         int at=0;
         int j=0;
         while(j<x){
            while(j<x&&emails[i][j]!='@'){
                if(emails[i][j]=='+'){
                    while(j<x&&emails[i][j]!='@'){
                        j++;
                    }
                }
                else {
                  if(emails[i][j]!='.'){
                    e+=emails[i][j];
                  }
                  j++;
                }
            }
           if(j>=x)break;
            if(emails[i][j]=='@'){
                at++;
            }
            while(j<x){
                e+=emails[i][j];
                j++;
            }
         }
         //cout<<e<<" ";
        if(at!=0)st.insert(e);
       }
       return st.size();
    }
};