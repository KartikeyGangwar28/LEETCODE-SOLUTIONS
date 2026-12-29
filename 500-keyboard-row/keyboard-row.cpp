class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        unordered_map<char,string>mp;
        string a="qwertyuiop";
        string b="asdfghjkl";
        string c="zxcvbnm";
        vector<string>ans;
       // int n=a.size(),m=b.size(),o=c.size();
        vector<int>first(150),second(150),third(150);
        for(char x:a){first[x]++;first[x-32]++;}
        for(char x:b){second[x]++;second[x-32]++;}
        for(char x:c){third[x]++;third[x-32]++;}
         int n=words.size();
        //vector<string>ans;
        for(int i=0;i<n;i++){
               int x=words[i].size();
              bool flag=true;
              int j=0;
               while(j<x){
                if(first[words[i][j]]!=0){
                    while(j<x){
                        if(first[words[i][j]]==0){
                            flag=false;break;
                        }
                        j++;
                    }
                } 
                 else if(second[words[i][j]]!=0){
                    while(j<x){
                        if(second[words[i][j]]==0){
                            flag=false;break;
                        }
                        j++;
                    }
                } 
                  else if(third[words[i][j]]!=0){
                    while(j<x){
                        if(third[words[i][j]]==0){
                            flag=false;break;
                        }
                        j++;
                    }
                } 
                else {
                    flag=false;break;
                }
               }
               if(flag)ans.push_back(words[i]);
        }
        return ans;
    }
};