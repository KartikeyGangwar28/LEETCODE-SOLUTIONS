class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        //can be optimised so try again <3muheheh
        int k=p.size(),n=s.size();
       unordered_map<char,int>mp;
        for(char c:p)mp[c]++;
       unordered_map<char,int>curr;
        for(int i=0;i<k;i++){
            curr[s[i]]++;
        }
        vector<int>ans;
        if(mp==curr)ans.push_back(0);
        int l=0,r=k;
        while(r<n){
            curr[s[l]]--;
            if(curr[s[l]]==0)curr.erase(s[l]);
            l++;
            curr[s[r]]++;
            r++;
            if(mp==curr)ans.push_back(l);
            // for(auto&it:curr){
            //     cout<<it.first<<" "<<it.second<<" ";
            // }
            // cout<<"\n";
        }
        return ans;

    
    }
};