class Solution {
public:
    int convertTime(string current, string correct) {
        int ch=((current[0]-'0')*10)+(current[1]-'0');
        int cm=((current[3]-'0')*10)+(current[4]-'0');
       // cout<<ch<<"\n";
        int rh=(correct[0]-'0')*10+(correct[1]-'0');
          int rm=(correct[3]-'0')*10+(correct[4]-'0');
        //cout<<rh<<"\n";
        int min=rm-cm;
        int hours=rh-ch;
        if(min<0){
            hours-=1;
            min=min+60;
        }
        //cout<<hours<<" "<<min;
        int total=hours*60+min,count=0;
        while(total!=0){
            if(total>=60){
                total-=60;
            }
            else if(total>=15){
                total-=15;
            }
            else if(total>=5)total-=5;
            else if(total>=1)total-=1;
            count++;
        }
        return count;
    }
};