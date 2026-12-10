class Solution {
public:

    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
    //     deque<pair<int,int>>dq;valid but tc;
    //     for(auto&row:operations){
    //       dq.push_back({row[0],row[1]});
    //        // mp[row[1]].push_back(row[0]);
    //     }
       unordered_map<int,int>mp;
       int n=nums.size();
       for(int i=0;i<n;i++){
        mp[nums[i]]=i;
       }
       for(auto&row:operations){
           nums[mp[row[0]]]=row[1];
           mp[row[1]]=mp[row[0]];
           mp.erase(row[0]);
       }
       return nums;
    //    for(auto&row:operations)mp[row[0]]=row[1];
    //   while(!dq.empty()){
    //     //cout<<"meuheh ";
    //     int x=dq.front().first,y=dq.front().second;
    //     dq.pop_front();
    //     for(int i=0;i<n;i++){
    //       if(nums[i]==x){
    //         nums[i]=y;
    //         break;
    //       }
           
    //     }
    //    }
       
    //     return nums;correct but tc;
    // for(auto&it:mp){
    //     int x=it.first,y=it.second;
    //     for(int i=0;i<n;i++){
    //         if(nums[i]==x){
    //             nums[i]=y;break;
    //         }
    //     }

    // }
    // return nums;
    }
};