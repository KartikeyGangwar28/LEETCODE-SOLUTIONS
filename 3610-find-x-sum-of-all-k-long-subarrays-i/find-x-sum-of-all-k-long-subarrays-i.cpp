class Solution {
public:
    vector<int> findXSum(vector<int>& nums, int k, int x) {
        int n=nums.size();
        vector<int>ans;
        for(int i=0;i<=n-k;i++){
            int start=i,end=i+k;
            unordered_map<int,int>mp;
            for(start=i;start<end;start++){
                mp[nums[start]]++;
            }
          priority_queue<pair<int,int>>pq;
         for(auto&it:mp){
            pq.push({it.second,it.first});
         }
         int temp=x;
         int sum=0;
         while(temp>0&&!pq.empty()){
           // cout<<pq.top().second<<"\n";
           sum+=pq.top().second*pq.top().first;
           pq.pop();
           temp--;
         }
         ans.push_back(sum);
        }
        return ans;
    }
};