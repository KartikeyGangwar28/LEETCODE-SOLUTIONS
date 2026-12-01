class Solution {
public:
    vector<string> twoEditWords(vector<string>& queries, vector<string>& dict) {
        int n=queries.size(),m=dict.size();
        vector<string>ans;
        for(int i=0;i<n;i++){
            string a=queries[i];
            for(int j=0;j<m;j++){
                string b=dict[j];
                if(b.size()==a.size()){
                      int count=0;
                    int k=0,x=b.size();
                    while(k<x){
                        if(a[k]!=b[k])count++;
                        k++;
                    }
                    if(count<=2){
                        ans.push_back(a);
                        break;
                    }
                }
            }
        }
        return ans;
    }
};