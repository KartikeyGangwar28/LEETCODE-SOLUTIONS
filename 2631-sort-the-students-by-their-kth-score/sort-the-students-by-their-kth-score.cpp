class Solution {
public:
    vector<vector<int>> sortTheStudents(vector<vector<int>>& score, int k) {
        int n=score.size();
        map<int,int>mp;
        int i=0;
        for(auto&row:score){
            mp[row[k]]=i;
            i++;
        }
        vector<vector<int>>ans;
        for(auto it=mp.rbegin();it!=mp.rend();it++){
          ans.push_back({score[it->second]});
}
return ans;
    //     priority_queue<pair<int,vector<int>>,vector<pair<int,vector<int>>>,
    // less<pair<int,vector<int>>>>pq;//underlying container and comparator get by default based on T
    //     for(auto&row:score){
    //         pq.push({row[k],row});
    //     }
    //  vector<vector<int>>ans;
    //  while(!pq.empty()){
    //     ans.push_back({pq.top().second});
    //     pq.pop();
    //  }
    //  return ans;
    }
};