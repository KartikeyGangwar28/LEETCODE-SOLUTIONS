class Solution {
public:
    int bestClosingTime(string cust) {
        int n=cust.size();//if first n ke baad number o y<=n then return first n else return last
        int profit=0;
        vector<int>pref;
        int mn=INT_MIN;
        bool ally=true,alln=true;
          for(int i=0;i<n;i++){
            if(cust[i]=='Y'){alln=false;profit++;}
            else{ally=false; profit--;}
            pref.push_back(profit);
           if(profit>0)mn=max(mn,profit);
        }
        if(ally)return n;
        if(alln||mn==INT_MIN)return 0;
        //int count=0;
        for(int i=0;i<n;i++){
            //cout<<pref[i]<<" ";
            if(pref[i]==mn)return i+1;
            //count++;
        }
        return 0;
        // for(int i=n-1;i>=0;i--){
        //     if(cust[i]=='Y'){alln=false;profit++;}
        //     else{ally=false; profit--;}
        //     pref.push_back(profit);
        //     mn=min(mn,profit);
        // }
        // if(ally)return n;
        // if(alln)return 0;
        // int count=0;
        // for(int i=n-1;i>=0;i--){
        //     //cout<<pref[i]<<" ";
        //     if(pref[i]==mn)return count;
        //     count++;
        // }
        // return 0;

    }
};