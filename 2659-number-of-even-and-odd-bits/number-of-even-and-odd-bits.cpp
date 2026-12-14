class Solution {
public:
vector<int>count(int x){
int even=0,odd=0,i=0;
  while(x!=0){
    if(x%2==1){
        if(i%2==0)even++;
        else odd++;
    }
    x/=2;
    i++;
  }
  return {even,odd};
}
    vector<int> evenOddBit(int n) {
        return count(n);
    }
};