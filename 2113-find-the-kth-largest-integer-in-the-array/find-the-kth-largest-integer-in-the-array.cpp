class Solution {
public:
struct cmp{
bool operator()(const string&a,const string&b){
                if(a.size()!=b.size()){
                    return a.size()<b.size();
                }
                int x=a.size(),i=0;
                for(int i=0;i<x;i++){
                    if(a[i]!=b[i]){
                        return a[i]<b[i];
                    }
                }
                return false;
}
};
    string kthLargestNumber(vector<string>& nums, int k) {
        priority_queue<string,vector<string>,cmp>pq;
        for(string x:nums){
            pq.push(x);
        }
        while(!pq.empty()&&k>1){
            pq.pop();
            k--;
        }
        return pq.top();
    }
};