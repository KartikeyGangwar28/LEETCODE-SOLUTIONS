class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        // unordered_map<int,int>mp;
        // for(int x:fruits)mp[x]++;
        //  priority_queue<pair<int,int>>pq;
        //  for(auto&it:mp){
        //     pq.push({it.second,it.first});
        //  }
        //  if(pq.size()<2)return pq.top().first;
        //  int first=pq.top().first;pq.pop();
        //  return first+pq.top().first;
        // longest possible subarray with frequency of 2 i.e. not mroe thatn 2 distninct elemetns;c
        int n=fruits.size(),l=0,r=0,ans=0;
       unordered_map<int,int>mp;
        while(r<n){
            while(r<n&&mp.size()<=2){
                ans=max(ans,r-l);
                mp[fruits[r]]++;
                r++;
            }
            while(l<r&&mp.size()>2){
                mp[fruits[l]]--;
                if(mp[fruits[l]]==0)mp.erase(fruits[l]);
                l++;
            }
            ans=max(ans,r-l);
        }
        return ans;
    }
};