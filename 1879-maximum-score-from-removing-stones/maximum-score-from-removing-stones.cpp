class Solution {
public:
    int maximumScore(int a, int b, int c) {
      //repeatedly select max and second max until any one of them becomes zero;
      vector<int>v={a,b,c};
      bool flag=false;
      int score=0;
      while(!flag){
        bool temp=false;
        sort(v.begin(),v.end());
        if(v[0]==0&&v[1]==0)return score;
        v[2]--;v[1]--;
        score++;
      }  
      return score;
    }
};