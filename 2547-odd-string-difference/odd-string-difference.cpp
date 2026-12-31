class Solution {
public:
    string oddString(vector<string>& words) {
       int n=words.size();
        vector<vector<int>>diff;
        for(int i=0;i<n;i++){
            int x=words[i].size();
            vector<int>temp;
            for(int j=1;j<x;j++){
                temp.push_back(words[i][j]-words[i][j-1]);
            }
            diff.push_back(temp);
        }
        n=diff.size();
        // for(auto&row:diff){
        //     for(int x:row)cout<<x<<" ";
        //     cout<<"\n";c
        // }
        for(int i=1;i<n-1;i++){
            // if(i==0){
            //     if(diff[i+1]!=diff[i])return words[i];
            // }
            // else if(i==n-1){
            //     if(diff[i-1]!=diff[i])return words[i];
            // }
             if(diff[i]!=diff[i-1]&&diff[i]!=diff[i+1])return words[i];
            //cout<<i<<" ";
        }
        if(diff[0]!=diff[1])return words[0];
        else return words[n-1];
        return "";

       
    }
};