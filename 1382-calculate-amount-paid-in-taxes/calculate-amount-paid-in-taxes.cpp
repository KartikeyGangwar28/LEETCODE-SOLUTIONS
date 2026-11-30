class Solution {
public:
    double calculateTax(vector<vector<int>>& b, int income) {
        int n=b.size();
        double tax=0;
        for(int i=n-1;i>0;i--){
         b[i][0]=b[i][0]-b[i-1][0];
        }
        for(int i=0;i<n;i++){
            if(income>=b[i][0]){
                tax+=((b[i][0])*(b[i][1]))/100.00;
                income-=b[i][0];
                if(income==0)return tax;
            }
            else {
                // double diff=b[i][0]-income;
                tax+=((income)*(b[i][1]))/100.00;
                //ncome=max(0,b[i][0]-income);
                return tax;
            }
            cout<<income<<" "<<tax<<"\n";
        }
        return tax;
    }
};