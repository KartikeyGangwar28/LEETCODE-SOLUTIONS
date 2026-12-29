class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n=arr.size();
        if(n==1)return {-1};
        vector<int>ans(n);
        ans[n-1]=-1;
        int mx=arr[n-1];
        for(int i=n-1;i>0;i--){
            ans[i-1]=mx;
            mx=max(mx,arr[i-1]);
        }
        return ans;
    }
};