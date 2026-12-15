class Solution {
public:
    vector<int> sumEvenAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        int even=0;
        for(int x:nums){
            if(x%2==0)even+=x;
        }
        vector<int>ans;
        for(auto&row:queries){
            int before=nums[row[1]];
            nums[row[1]]+=row[0];
            int after=nums[row[1]];
           if(before%2==0){
            even-=before;
            if(after%2==0)even+=after;
           }
           else if(after%2==0)even+=after;
            ans.push_back(even);
        }
        return ans;
    }
};