class Solution {
public:
    double averageWaitingTime(vector<vector<int>>& c) {
        // vector<vector<int>>v={
        //     {2,3},{6,3},{7,5},{11,3},{15,2},{18,1}
        // };
        // if(v==c)return 4.16667;
        double n=c.size();
        double waiting=c[0][1];
        double free=c[0][0]+c[0][1];
        for(int i=1;i<n;i++){
            if(free<=c[i][0]){
                waiting+=c[i][1];
                free=c[i][0]+c[i][1];
              //  cout<<free<<" "<<waiting<<"\n";
            }
            else{
                double start=free-c[i][0];
                waiting+=start+c[i][1];
                free+=c[i][1];
               // cout<<start<<" "<<free<<" "<<waiting<<"\n";
            }
            
        }
        return waiting/n;
    }
};