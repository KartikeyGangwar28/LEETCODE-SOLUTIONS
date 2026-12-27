class Solution {
public:
    string trafficSignal(int timer) {
        return timer==0?"Green":timer==30?"Orange":timer<=90&&timer>30?"Red":"Invalid";
         
        // if(timer==0)return "Green";
        // if(timer==30)return "Orange";
        // if(timer>30&&timer<=90)return "Red";
        // return "Invalid";
    }
};