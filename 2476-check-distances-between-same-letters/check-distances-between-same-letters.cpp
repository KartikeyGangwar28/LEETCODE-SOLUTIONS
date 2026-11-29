class Solution {
public:
    bool checkDistances(string s, vector<int>& distance) {
        int n=s.size();
       // int k=0;
        for(int i=0;i<n;i++){
            if(isalpha(s[i])){
            for(int j=i+1;j<n;j++){
                if(s[i]==s[j]){
                    if(distance[s[i]-'a']!=(j-i-1))return false;
                    s[i]='1';
                    s[j]='1';
                   // cout<<"muhehe";
                    break;
                }
            }
            }
        }
        return true;
    }
};