class Solution {
public:
    vector<int> decimalRepresentation(int n) {
     if(n<=9)return {n};
     vector<int>num;
    long long int start=1;
     while(n!=0){
        int x=(n%10)*start;
        if(x!=0)num.push_back((n%10)*start);
        start*=1ll*10;
        n/=10;
     }
     reverse(num.begin(),num.end());
     return num;
    }
};