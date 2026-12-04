class Solution {
public:
    int maximumGroups(vector<int>& grades) {
        int n=grades.size();
        if(n<=2)return 1;
       // sort(grades.begin(),grades.end());
        int start=1;
        int count=0;
        while(n-start>=0){
            n-=start;
            start++;
            count++;
        }
        return count;
    }
};