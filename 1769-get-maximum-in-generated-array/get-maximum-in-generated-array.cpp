class Solution {
public:
    int getMaximumGenerated(int n) {
        if(n==0)return 0;
        vector<int>ans(n+1);
        ans[0]=0,ans[1]=1;
        for(int i=0;2*i<=n&&((2*i)+1)<=n;i++){
            ans[2*i]=ans[i];
            ans[(2*i)+1]=ans[i]+ans[i+1];
        }
        // for(int i=0;;i++){
            
        // }
        // for(int x:ans)cout<<x<<" ";
        return *max_element(ans.begin(),ans.end());
    }
};
// index-val-hm so the problem was if we make array separateley so index 6 wants value from index 3 and it will be zero as we were contructing odd array later thus we have to construct array at same time for both
// 0-0
// 2-1
// 4-2
// 6-