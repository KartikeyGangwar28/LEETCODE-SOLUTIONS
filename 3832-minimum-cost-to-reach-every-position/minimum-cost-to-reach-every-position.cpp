class Solution {
public:
    vector<int> minCosts(vector<int>& cost) {
        int n=cost.size();
        int mn=cost[0];
        //vector<int>ans(n);
        //ans[0]=mn;
        for(int i=1;i<n;i++){
            mn=min(mn,cost[i]);
            cost[i]=mn;
        }
        return cost;

    }
};