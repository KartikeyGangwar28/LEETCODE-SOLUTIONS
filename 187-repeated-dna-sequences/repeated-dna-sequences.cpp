class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        int n=s.size();
        unordered_map<string,int>mp;
        for(int i=0;i<=n-10;i++){  
        string temp=s.substr(i,10);

        //cout<<temp<<"\n";
        mp[temp]++;
       }
       vector<string>ans;
       for(auto&it:mp){
        if(it.second>=2)ans.push_back(it.first);
       }
       return ans;
    }
};