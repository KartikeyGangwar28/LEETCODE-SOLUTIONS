class RecentCounter {
public:
int requests;
vector<int>v;
    RecentCounter() {
        requests=0;
    }
    
    int ping(int t) {
        v.push_back(t);
        int start=max(0,t-3000);
        int end=t;
        int count=0;
        for(int x:v){
            if(x>=start&&x<=end)count++;
        }
        return count;
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */