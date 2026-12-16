class Solution {
public:
    int finalPositionOfSnake(int n, vector<string>& commands) {
     int x=0,y=0;
     for(string s:commands){
        if(s=="UP")x--;
        else if(s=="DOWN")x++;
        else if(s=="RIGHT")y++;
        else y--;
     }   
     //cout<<x<<" "<<y;
     return (x*n)+y;
    }
};