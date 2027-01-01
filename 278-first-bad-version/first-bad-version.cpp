// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int start=1;
        while(!isBadVersion(start)){
            start++;
        }
        // while(isBadVersion(n)){
        //    n--;
         
        // }
        return start;
    }
};