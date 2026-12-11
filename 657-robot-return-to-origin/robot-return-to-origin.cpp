class Solution {
public:
    bool judgeCircle(string moves) {
        int cu=0,cr=0;
        for(char c:moves){
            if(c=='U')cu++;
            else if(c=='D')cu--;
            else if(c=='L')cr--;
            else cr++;
        }
        return cu==0&&cr==0;
    }
};