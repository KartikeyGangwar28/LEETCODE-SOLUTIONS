class Solution {
public:
bool check(int x){
    int count=2;
    for(int i=2;i*i<=x;i++){
        if(x%i==0){
            if(i*i==x)count++;
            else count+=2;
        }
        if(count>3)return false;
    }
    return count==3;
}
    bool isThree(int n) {
        return check(n);
    }
};