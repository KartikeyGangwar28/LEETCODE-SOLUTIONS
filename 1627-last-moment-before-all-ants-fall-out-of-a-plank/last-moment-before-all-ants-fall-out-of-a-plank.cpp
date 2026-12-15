class Solution {
public:
    int getLastMoment(int n, vector<int>& left, vector<int>& right) {
        // unordered_set<int>l(left.begin(),left.end());
        // unordered_set<int>r(right.begin(),right.end());
        // unordered_set<int>leftover;
        // for(int i=0;i<=n;i++){
        //     if(l.find(i)==l.end()&&r.find(i)==r.end())leftover.insert(i);
        // }
        //wrong description;
        int ans=INT_MIN;
        for(int x:left){
            ans=max(ans,x);
        }
        for(int x:right){
            ans=max(ans,n-x);
        }
        // for(int i=0;i<=n;i++){
        //     int t=0;
        //     if(l.find(i)!=l.end()){
        //         t=i;
        //     }
        //     else if(r.find(i)!=r.end()){
        //          t=n-i;
        //     }
        //    // else t=i;
        //     ans=max(ans,t);
        // }
        return ans;
    }
};