class Solution {
public:
int mxx=100000;
    long long maxProduct(vector<int>& nums) {
        //top 3 elements with absolute mx val,if negative count==3||1 choose -10^5,if 2 then choose +10^5;
       // sort(nums.begin(),nums.end());
       //nah the best was ki we can change only one,so we need 2 max absolute values and swap the third with mx,also taking absolute value works bcz we can always positify the element;
       int mx=-1,smax=INT_MIN;
       for(int x:nums){
        x=abs(x);
        //cout<<x<<"\n";
        if(x>=mx&&x!=0){
            smax=mx;
            mx=x;
        }
        else if(x<mx&&x>smax){
            smax=x;
        }
       }
       //cout<<mx<<" "<<smax<<"\n";
       if(smax==-1||smax==INT_MIN||mx==-1)return 0;
       return 1ll*smax*mx*mxx;
       // int n=nums.size();
    //     long long int prod=1;
    //     priority_queue<int>pq;
    //     for(int x:nums) if(x!=0)pq.push(abs(x));
    //     if(pq.size()<2)return 0;
    //     int count=0;
    //     int temp=2;
    //     while(temp>=1&&!pq.empty()){
    //         if(pq.top()==0){
    //             pq.pop();
    //         }
    //         else{
    //             prod*=pq.top();pq.pop();
    //             temp--;
    //             count++;
    //         }
    //     }
    //     if(count<2)return 0;
    //   return prod*=mx;
    }
};