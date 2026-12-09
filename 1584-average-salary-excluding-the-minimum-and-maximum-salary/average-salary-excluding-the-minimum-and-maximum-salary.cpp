class Solution {
public:
    double average(vector<int>& salary) {
         int n=salary.size();
        // if(n<=2)return 0;
        int mx=*max_element(salary.begin(),salary.end());
        int mn=*min_element(salary.begin(),salary.end());
        double sum=0;
        for(int x:salary){
            if(x!=mx&&x!=mn)sum+=x;
        }
       
        return sum/(n-2);
    }
};