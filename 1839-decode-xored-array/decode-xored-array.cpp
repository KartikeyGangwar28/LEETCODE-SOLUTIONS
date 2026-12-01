class Solution {
public:
    vector<int> decode(vector<int>& e, int first) {
        vector<int>ans;
        ans.push_back(first);
        int n=e.size();
        int curr=first;
        for(int i=0;i<n;i++){
            int need=curr^e[i];
            curr^=e[i];
            ans.push_back(need);
        }
        return ans;
    }
};