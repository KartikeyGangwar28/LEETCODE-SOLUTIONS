class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            int leftsum=0;
            for(int j=i-1;j>=0;j--){
                leftsum+=nums[j];
            }
            int rightsum=0;
            for(int j=i+1;j<n;j++){
                rightsum+=nums[j];
            }
            if(rightsum==leftsum)return i;
        }
        return -1;
    }
};