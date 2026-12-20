class Solution {
public:
    int maxSatisfied(vector<int>& cust, vector<int>& grumpy, int mins) {
        int n=cust.size();
        //return n-1;
        int ans=0;
        for(int i=0;i<n;i++){
            if(grumpy[i]==0){
                ans+=cust[i];
               // cust[i]=0;
            }
        }
        //cout<<ans<<"\n";
        int l=0,r=0;
        int curr=0;
        for(r=0;r<mins;r++){
           if(grumpy[r]==1)curr+=cust[r];
        }
       // cout<<curr<<"\n";
        int mx=curr;
        while(r<n){
           // cout<<curr<<"\n";
           if(grumpy[l]==1)curr-=cust[l];
            l++;
           if(grumpy[r]==1) curr+=cust[r];
            r++;
            mx=max(mx,curr);
        }
        return ans+mx;
    }
};