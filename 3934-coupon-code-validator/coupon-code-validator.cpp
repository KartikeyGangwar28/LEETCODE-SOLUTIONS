class Solution {
public:
    vector<string> validateCoupons(vector<string>& code, vector<string>& bus, vector<bool>& isActive) {
        vector<pair<string,string>>ans;
        unordered_set<string>st={"electronics","grocery","pharmacy","restaurant"};
        int n=code.size();
        for(int i=0;i<n;i++){
            if(code[i].size()==0)continue;
            bool flag=true;
            for(char c:code[i]){
                if(!isalnum(c)&&c!='_'){
                    flag=false;
                    break;
                }
            }
            if(flag){
                if(st.find(bus[i])!=st.end()&&isActive[i]){
                    ans.push_back({bus[i],code[i]});
                }
            }
        }
        sort(ans.begin(),ans.end());
        vector<string>toreturn;
        for(auto&it:ans){
            toreturn.push_back(it.second);
        }
        return toreturn;

    }
};