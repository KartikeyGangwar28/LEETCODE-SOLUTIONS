class Solution {
public:
    vector<string> removeSubfolders(vector<string>& folder) {
        sort(folder.begin(),folder.end());
        vector<string>ans;
        unordered_map<string,int>mp;
        int n=folder.size();
       for(int i=0;i<n;i++){
        int x=folder[i].size();
        bool flag=true;
        string temp="";
        for(int j=0;j<x;j++){
            while(j<x&&folder[i][j]!='/'){
             temp+=folder[i][j];
             j++;
            }
             if(mp.find(temp)!=mp.end()){
                flag=false;
                break;
             }
             else if(j!=x)temp+='/';
        }
        if(flag){mp[temp]++;}
       }
       for(auto&it:mp){
        ans.push_back(it.first);
       }
        return ans;
    }
};