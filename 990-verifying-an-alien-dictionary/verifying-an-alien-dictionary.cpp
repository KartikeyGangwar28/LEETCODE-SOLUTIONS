class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        int start=1;
        unordered_map<char,int>mp;
        for(char c:order){mp[c]=start;start++;}
        int n=words.size();
        for(int i=0;i<n-1;i++){
            int x=words[i].size();
            int y=words[i+1].size();
            int j=0,k=0;
            bool flag=true;
            while(j<x&&k<y){
                if(words[i][j]==words[i+1][k]){
                    k++;j++;
                    flag=false;
                    continue;
                }
                else if(mp[words[i][j]]<mp[words[i+1][k]]){flag=true;break;}
                else return false;
                j++;
                k++;
            }
            if(!flag&&j!=x)return false;
           // cout<<i<<" ";
        }
        return true;
    }
};
//to basically isme aisa tha if suppose x=words[i] and y=words[i+1] as long as dono ke charactre equal continue
// --the momeny character differ-if x[i]>y[i]return false else if(x[i]<y[i])then means x is smaller than y and we break;