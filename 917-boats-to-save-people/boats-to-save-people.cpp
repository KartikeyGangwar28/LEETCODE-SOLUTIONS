class Solution {
public:
    int numRescueBoats(vector<int>& w, int limit) {
        int n=w.size();
       sort(w.begin(),w.end());
       int i=0,j=n-1,boat=0;
       while(i<=j){
        //int sum=0;
        if(w[j]+w[i]<=limit){
            i++;
            j--;
            boat++;
         }
         else if(j>0&&w[j]+w[j-1]<=limit){
            j-=2;
            boat++;
         }
          
         else {
            boat++;
            j--;
         }
        
       }

       return boat;
    }
};
 // int boats=0;
        // int i=0,j=n-1;
        // while(i<=j){
        //     if(w[i]+w[j]<=limit){
        //         boats++;
        //         i++;j--;
        //     }
        //     else{
        //         if(w[i]<=w[j]){
        //             boats++;
        //             j--;
        //         }
        //         else{
        //             boats++;
        //             i++;
        //         }
        //     }
        // }
        // return boats;