class Solution {
public:
int mirror(int x){
    if(x<=9)return x;
    int rev=0;
    while(x!=0){
        rev=rev*10+x%10;
        x/=10;
    }
    return rev;
}
    int findMirrorException(vector<int>& nums) {
        vector<int>hash(101);
        for(int x:nums)hash[x]++;
        for(int x:nums){
            if(hash[mirror(x)]==0){
                return x;
            }
        }
        return -1;
    }
};