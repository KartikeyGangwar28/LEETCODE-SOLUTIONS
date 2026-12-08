class Solution {
public:
    string reorderSpaces(string s) {
        int spaces=0,words=0,n=s.size();
        if(n==1)return s;
        int i=0;
        vector<string>word;
        while(i<n){
            if(isspace(s[i])){spaces++;i++;}
            else if(isalpha(s[i])){
                string temp="";
                while(i<n&&!isspace(s[i])){
                    temp+=s[i];
                    i++;
                }
                word.push_back(temp);
                words++;
            }
        }
        int space=0;
       int extra=0;
     if(words-1==0){extra=spaces;space=0;}
     else {space=spaces/(words-1);
           extra=spaces%(words-1);}
         string sp=string(space,' ');
          string ext=string(extra,' ');
    //    cout<<space;
    string ans="";
    for(i=0;i<words;i++){
        ans+=word[i];
        if(i<words-1)ans+=sp;
    }
     ans+=ext;
       return ans;
       
      
    }
};