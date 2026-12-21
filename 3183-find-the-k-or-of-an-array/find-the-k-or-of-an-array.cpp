class Solution {
public:
map<int,int>mp;
void convert(int x){
    int pos=0;
    while(x!=0){
        if(x%2==1){
            mp[pos]++;
        }
        else mp[pos]+=0;
        x/=2;
        pos++;
    }
}
    int findKOr(vector<int>& nums, int k) {
        for(int x:nums){
            convert(x);
        }
        long long int first=1;
        long long int ans=0;
        for(auto&it:mp){
            cout<<it.first<<" "<<it.second<<"\n";
              if(it.second>=k)ans+=first;
              first*=1ll*2;
        }
        return ans;
    }
};