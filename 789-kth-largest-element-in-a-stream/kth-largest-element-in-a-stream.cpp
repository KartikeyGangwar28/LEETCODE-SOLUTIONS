class KthLargest {
public:
priority_queue<int>pq;
map<int,int>mp;
int n,perm;
    KthLargest(int k, vector<int>& nums) {
        //pq=priority_queue<int>(nums.begin(),nums.end());
       for(int x:nums)mp[x]++;
       n=perm=k;
    }
    
    int add(int val) {
        mp[val]++;
        n=perm;
        for(auto it=mp.rbegin();it!=mp.rend();++it){
            n-=it->second;
            if(n<=0)return it->first;
        }
        return -1;
        //n=perm;
    //     pq.push(val);
    //     stack<int>st;
    //     while(n>1){
    //         st.push(pq.top());
    //         pq.pop();
    //         n--;
    //     }
    //     n=perm;
    //    int x= pq.top();
    //    while(!st.empty()){
    //     pq.push(st.top());
    //     st.pop();
    //    }
    //    return x;

    }
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */