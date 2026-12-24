class Solution {
public:
    int isWinner(vector<int>& a, vector<int>& b) {
        int first=a[0],second=b[0];
        int n=a.size();
        for(int i=1;i<n;i++){
          if(a[i-1]==10)first+=2*a[i];
          else if(i-2>=0&&a[i-2]==10)first+=2*a[i];
          else first+=a[i];
          if(b[i-1]==10)second+=2*b[i];
          else if(i-2>=0&&b[i-2]==10)second+=2*b[i];
          else second+=b[i];
        }
        if(first==second)return 0;
        if(first>second)return 1;
        return 2;
    }
};