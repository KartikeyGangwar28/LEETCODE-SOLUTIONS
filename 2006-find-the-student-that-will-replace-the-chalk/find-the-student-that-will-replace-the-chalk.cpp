class Solution {
public:
    int chalkReplacer(vector<int>& chalk, int k) {
        int sum=0;
        int i=0;
        for(int x:chalk){
            sum+=x;
            if(sum>k)return i;
            i++;
        }
        int left=k%sum;
        i=0;
        while(left-chalk[i]>=0){
            left-=chalk[i];
            i++;
        }
        return i;
    }
};