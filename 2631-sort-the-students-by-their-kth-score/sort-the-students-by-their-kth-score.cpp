class Solution {
public:
    vector<vector<int>> sortTheStudents(vector<vector<int>>& score, int k) {
        int n=score.size();
        priority_queue<pair<int,vector<int>>,vector<pair<int,vector<int>>>,
    less<pair<int,vector<int>>>>pq;//underlying container and comparator get by default based on T
        for(auto&row:score){
            pq.push({row[k],row});
        }
     vector<vector<int>>ans;
     while(!pq.empty()){
        ans.push_back({pq.top().second});
        pq.pop();
     }
     return ans;
    }
};