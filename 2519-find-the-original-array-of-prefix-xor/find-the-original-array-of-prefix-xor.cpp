class Solution {
public:
    vector<int> findArray(vector<int>& pref) {
        int curr=pref[0];
        vector<int>ans={pref[0]};
        int n=pref.size();
        for(int i=1;i<n;i++){
           //int target=pref[i];
           int need=(curr^pref[i]);
           curr=curr^need;
           ans.push_back(need);
        }
        return ans;
    }
};