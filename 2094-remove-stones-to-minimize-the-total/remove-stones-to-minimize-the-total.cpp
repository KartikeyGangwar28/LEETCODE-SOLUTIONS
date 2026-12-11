class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        priority_queue<int>pq;
        int sum=0;
        for(int x:piles){pq.push(x);sum+=x;}
        while(k>0){
            int x=pq.top();
            pq.pop();
            int n=(x+1)/2;//we are doing ceil over here but problem states to do floor,even thourgh it is solved but read the description with more attnetion next time
            // if(n!=0){
            //     pq.push(n);
            // }
        //    cout<<n<<" "<<x<<"\n";
        sum-=x;sum+=n;
            pq.push(n);
            k--;
        }
        // int sum=0;
        // while(!pq.empty()){
        //     sum+=pq.top();
        //     pq.pop();
        // }
        return sum;
    }
};