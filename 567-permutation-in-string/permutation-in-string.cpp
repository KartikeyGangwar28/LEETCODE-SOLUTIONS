class Solution {
public:
    bool checkInclusion(string s1, string s) {
        //to check all permutation for a certain condition means backtracking;
        int k=s1.size(),n=s.size();
        if(k>n)return false;
        unordered_map<char,int>given;
        unordered_map<char,int>curr;
        for(char c:s1)given[c]++;
        for(int i=0;i<k;i++){
            curr[s[i]]++;
        }
        if(given==curr)return true;
        int l=0,r=k;
        while(r<n){
            curr[s[l]]--;
            if(curr[s[l]]==0)curr.erase(s[l]);
            l++;
            curr[s[r]]++;r++;
            if(curr==given)return true;
        }
        return false;
    }
};