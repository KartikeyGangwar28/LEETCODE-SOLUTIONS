class Solution {
public:
bool check(int x){
    return x%2==0;
}
    vector<int> findEvenNumbers(vector<int>& nums) {
        vector<int>ans;
        vector<bool>black(1000,false);
        int n=nums.size();
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(j!=i){
                    for(int k=0;k<n;k++){
                        if(k!=i&&k!=j){
                            int num=nums[i];
                            num=num*10+nums[j];
                            num=num*10+nums[k];
                         if(num<1000&&num>=100&&check(num)&&!black[num]){
                            ans.push_back(num);
                            black[num]=true;
                         }
                        }
                    }
                }
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};