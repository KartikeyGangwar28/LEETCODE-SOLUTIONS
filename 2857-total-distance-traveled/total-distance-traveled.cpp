class Solution {
public:
    int distanceTraveled(int main, int addon) {
        int total=10*main;
        //main-=5;
      //  if(addon>0){main++;addon--;total+=10;}
        while(main-5>=0&&addon>0){
            main-=5;
            main+=1;
            addon-=1;
            total+=10;

        }
        return total;
    }
};