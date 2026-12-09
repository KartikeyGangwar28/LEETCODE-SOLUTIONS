class Solution {
public:
    int maxProfitAssignment(vector<int>& diff, vector<int>& profit, vector<int>& worker) {
        priority_queue<pair<int,int>>pq;
        int n=profit.size();
        for(int i=0;i<n;i++){
            pq.push({profit[i],diff[i]});
        }
        sort(worker.begin(),worker.end());
        int ans=0;
        n=worker.size();
        int i=n-1;
        while(!pq.empty()&&i>=0){
           int ability=worker[i];
           i--;
           while(!pq.empty()&&pq.top().second>ability){
            pq.pop();
           }
           if(!pq.empty()){
            ans+=pq.top().first;
           }
        }
        return ans;
    }
};