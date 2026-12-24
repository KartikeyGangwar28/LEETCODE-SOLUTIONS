class Solution {
public:
    int bulbSwitch(int n) {
       int ans=0,start=3,add=2;
       while(n>0){
        n-=start;
        start+=add;
        ans++;
       }
       return ans;
    }
};
//1,2,3=1
//4,5,6,7,8=2
//9,10,11,12,13,14,15=3;
//16,17,18,19,20,21,22,23,24=4;
//25,26,27,28,29,30,31,32,33,34,35=5
//36,37,38,39,40,41,42,43,44,=6