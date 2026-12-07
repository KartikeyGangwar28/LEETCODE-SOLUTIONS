class Solution {
public:
int bits(int x){
    int count=0;
    while(x!=0){
        if(x%2==1)count++;
        x/=2;
    }
    return count;
}
    vector<int> countBits(int n) {
        vector<int>ans;
        int i=0;
        while(i<=n){
            ans.push_back(bits(i));
            i++;
        }
        
        // int k=ans.size();
        // for(int i=0,j=k-1;i<j;i++,j-- ){
        //     swap(ans[i],ans[j]);
        // }
        return ans;
    }
};