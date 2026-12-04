class Solution {
public:
    int similarPairs(vector<string>& words) {
        unordered_map<string,int>st;
        int count=0;
        for(string s:words){
            string temp="";
            vector<int>black(140);
            sort(s.begin(),s.end());
            for(char c:s){
                if(black[c]==0){
                    temp+=c;
                    black[c]++;
                }
            }
        st[temp]++;
             
        }
        for(auto&it:st){
            if(it.second!=0){
                count+=((it.second)*(it.second-1))/2;
            }
        }
        return count;
        
      
    }
};