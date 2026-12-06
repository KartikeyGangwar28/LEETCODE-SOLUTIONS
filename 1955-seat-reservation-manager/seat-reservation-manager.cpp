class SeatManager {
public:
struct comp{
    bool operator()(const int&a,const int&b){
           return a>b;
    }
};
vector<bool>hash;
priority_queue<int,vector<int>,greater<int>>pq;
    SeatManager(int n) {
        hash.resize(100001);
        while(n>0){
            pq.push(n);
            n--;
        }
    }
    
    int reserve() {
        int x=pq.top();pq.pop();
        hash[x]=true;
        return x;
    }
    
    void unreserve(int x) {
        if(hash[x]){
            hash[x]=false;
            pq.push(x);
        }
    }
};

/**
 * Your SeatManager object will be instantiated and called as such:
 * SeatManager* obj = new SeatManager(n);
 * int param_1 = obj->reserve();
 * obj->unreserve(seatNumber);
 */