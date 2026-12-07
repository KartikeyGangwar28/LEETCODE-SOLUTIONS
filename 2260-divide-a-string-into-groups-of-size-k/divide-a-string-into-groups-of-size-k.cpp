class Solution {
public:
    vector<string> divideString(string s, int k, char fill) {
        vector<string>ans;
        int n=s.size();
        int x=k;
        int i=0;
        while(i<n){
            string temp="";
            while(x--&&i<n){
                temp+=s[i];
                i++;
            }
            int z=temp.size();
            while(z<k){
                 temp+=fill;
                 z++;
            }
            ans.push_back(temp);
            x=k;
        }
        // n=ans.size();
        // int z=ans[n-1].size();
        // string temp="";
        // while(z<k){
        //    temp+=fill;
        //    z++;
        // }
        // if(temp!="")ans[n-1]+=temp;
        return ans;
    }
};