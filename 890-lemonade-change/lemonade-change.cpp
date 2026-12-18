class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        unordered_map<int,int>mp;
        //keep count 5,cout10 and inc decrease accordingly
        for(int x:bills){
          if(x!=20)mp[x]++;
           if(x==10){
            if(mp[5]>0)mp[5]--;
            else return false;
           }
           else if(x==20){
            if(mp[10]>0&&mp[5]>0){
                mp[10]--;
                mp[5]--;
            }
            else if(mp[5]>=3){
                mp[5]-=3;
            }
            else return false;
            
           }
        }
        return true;
    }
};
  // mp[x]++;
            // int change=x-5;
            // if(change==15){
            //     if(mp[5]==0||mp[10]==0)return false;
            //     mp[5]--;mp[10]--;
            // }
            // else if(change==5){
            //     if(mp[5]==0)return false;
            //     mp[5]--;
            // }
            // // collection-=change;
            // // if(collection<0)return false;