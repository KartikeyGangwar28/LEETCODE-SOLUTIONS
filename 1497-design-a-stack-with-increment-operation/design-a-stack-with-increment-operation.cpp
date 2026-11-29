class CustomStack {
public:
vector<int>v;
int last=0;
int start=-1;
    CustomStack(int mx) {
         v.resize(mx);
    }
    
    void push(int x) {
      if(start+1<v.size()){ 
        v[++start]=x;
      }
    }
    int pop(){
      if(start>=0){
       last=v[start];
        start--;
        return last;
      }
      return -1;
    }
    
    void increment(int k, int val) {
        if(start<0)return;
       int j=0;
       while(j<=start&&k>0){
        v[j]+=val;
        k--;
        j++;
       }
    }
};

/**
 * Your CustomStack object will be instantiated and called as such:
 * CustomStack* obj = new CustomStack(maxSize);
 * obj->push(x);
 * int param_2 = obj->pop();
 * obj->increment(k,val);
 */