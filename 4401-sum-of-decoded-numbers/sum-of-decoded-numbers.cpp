class Solution {
public:
int z=1000000007;
  long long p(long long a,long long b){
    long long ans=1;
    a%=z;
    while(b>0){
        if(b%2==1)ans=(ans*a)%z;
        a=(a*a)%z;
        b/=2;
    }
    return ans;
}
    int sumDecoded(vector<long long>& nums) {
        //x=nums[i],get x%10=width,depth=x/10;take first width digits of depth a,remanining as b,calulate x^y;
       long long int sum=0;
        for(long long int x:nums){
           long long int width=x%10;
           long long int depth=x/10;
           vector<int>v;
         //  cout<<width<<" "<<depth<<" ";
           while(depth!=0){
            v.push_back(depth%10);
            depth/=10;
           }
            long long int n=v.size();
            long long int a=0;
           long long int i=n-1;
           while(i>=0&&width>0){
             a=a*10+v[i];
            width--;
            i--;
           
           }
           long long int b=0;
           while(i>=0){
            b=b*10+v[i];
            i--;
           }
          // cout<<a<<" "<<b<<"\n";
           sum+=p(a,b);
           sum=sum%z;
        }
        return sum%z;
    }
};