class Solution {
public:
    int maximumPossibleSize(vector<int>& nums) {
        stack<int>st;
        for(int x:nums){
            if(st.empty()||st.top()<=x){
                st.push(x);
            }
            // else {
            //     while(!st.empty()&&st.top()>x){
            //         st.pop();
            //     }
            // }
                }
                return st.size();
    }
};