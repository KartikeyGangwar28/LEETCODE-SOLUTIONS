class Solution {
public:
    vector<string> stringSequence(string target) {
        int n=target.size();
        vector<string>ans;
        string curr="";
         string temp="";
       //jabtak we don't match target[0] we push a,b,c,d--- and once we reach it we make next start as the first element;then we add start to it's end until it becomes 
       for(int i=0;i<1;i++){
        char start='a';
        while(start!=target[i]){
            ans.push_back(string(1,start));
            start++;
        }
        ans.push_back(string(1,start));
       }
      // string temp="";
       temp+=target[0];
       for(int i=1;i<n;i++){
        char start='a';
        while(start!=target[i]){
            ans.push_back(temp+start);
            start++;
        }
        temp+=start;
        ans.push_back(temp);
       }
        return ans;
    }
};