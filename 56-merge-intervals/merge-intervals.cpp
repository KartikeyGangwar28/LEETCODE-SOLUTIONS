class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        int n=intervals.size();
        if(n==1)return intervals;
    //  int i=0;
     vector<vector<int>>ans;
     deque<pair<int,int>>dq;
     for(int i=0;i<n;i++){
        //if(i!=n-1){
            if(dq.empty()){
                 int curr=intervals[i][1];
                 int next=intervals[i+1][0];
                if(curr>=next){dq.push_back({min(intervals[i][0],intervals[i+1][0]),max(intervals[i+1][1],intervals[i][1])});i++;}
                else dq.push_back({intervals[i][0],intervals[i][1]});
            }
            else if(dq.back().second>=intervals[i][0]){
                int first=dq.back().first;
                int second=dq.back().second;
                dq.pop_back();
                dq.push_back({min(first,intervals[i][0]),max(intervals[i][1],second)});
              //  i++;
            }
            else dq.push_back({intervals[i][0],intervals[i][1]});
        //}
        //else dq.push_back({intervals[i][0],intervals[i][1]});
         //cout<<i<<" ";
     }
     for(auto&d:dq){
        ans.push_back({d.first,d.second});
     }
     return ans;
    }
};
// do not overlap if end(x)<start(x+1);