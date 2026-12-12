class Solution {
public:
int mx=100000;
    long long maxProduct(vector<int>& nums) {
        //top 3 elements with absolute mx val,if negative count==3||1 choose -10^5,if 2 then choose +10^5;
       // sort(nums.begin(),nums.end());
        int n=nums.size();
        long long int prod=1;
        priority_queue<int>pq;
        for(int x:nums)pq.push(abs(x));
        int count=0;
        int temp=2;
        while(temp>=1&&!pq.empty()){
            if(pq.top()==0){
                pq.pop();
            }
            else{
                prod*=pq.top();pq.pop();
                temp--;
                count++;
            }
        }
        if(count<2)return 0;
      return prod*=mx;
    }
};