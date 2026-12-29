class Solution {
public:
bool check(vector<int>&v,int i,int j){
  vector<int>temp(v.begin()+i,v.begin()+j+1);
  sort(temp.begin(),temp.end());
   //sort(v.begin()+i,v.begin()+j+1);--problem wiht modifying the array the is that it modifies the actual array and changes the required subarray for further problems so creating a copy is the actual brute force as of now;
   int diff=temp[1]-temp[0];
   int n=temp.size();
//    for(int start=0;start<n-1;start++)cout<<v[start]<<" ";
 //  cout<<"\n";
   for(int start=0;start<n-1;start++){
    if(temp[start+1]-temp[start]!=diff)return false;
   }
 
   return true;
}
    vector<bool> checkArithmeticSubarrays(vector<int>& nums, vector<int>& l, vector<int>& r) {
        int m=l.size();
        vector<bool>ans;
        for(int i=0;i<m;i++){
            ans.push_back(check(nums,l[i],r[i]));
        }
        return ans;
        // for(int i=0;i<m;i++){
        //     int start=l[i],end=r[i];
        //     unordered_map<int,int>mp;
        //     int diff=INT_MAX;
        //     for(int j=start;j<=end;j++){
        //              mp[nums[j]]++;
        //             if(j<end)diff=min(diff,abs(nums[j]-nums[j+1]));
        //     }
        //     cout<<diff<<"\n";
        //     bool flag=true;
        //     for(auto&it:mp){
        //         int more=abs(it.first-diff);
        //         if(mp.count(more)==0){flag=false;break;}
        //           else{
        //             mp[more]--;
        //           }
        //     }
        //     if(flag)ans.push_back(true);
        //     else ans.push_back(false);
        // }
        // return ans;
            }
};