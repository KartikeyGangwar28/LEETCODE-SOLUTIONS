class Solution {
public:
    int minCost(string s, vector<int>& needed) {
        int n=s.size();
        vector<vector<int>>groups;
        int i=0;
        while(i<n){
           char start=s[i];
           int a=i;
           multiset<int>st;
           st.insert(needed[i]);
           i++;
           while(s[i]==start){
            st.insert(needed[i]);
            i++;
           }
              groups.push_back({st.begin(),st.end()});
           //groups.push_back({needed.begin()+a,needed.begin()+i});
           
        }
        // for(auto&row:groups){
        //     for(auto&x:row){
        //         cout<<x<<" ";
        //     }
        //     cout<<"\n";
        // }
        int ans=0;
        for(auto&row:groups){
            int x=row.size();
            if(x>=2){
                for(int start=0;start<x-1;start++){
                    ans+=row[start];
                }
            }
         
        }
      
        return ans;
    }
};