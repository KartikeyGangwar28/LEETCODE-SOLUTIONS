class Solution {
public:
    vector<string> letterCombinations(string digits) {
        map<char,vector<char>>mp;
        char start='a';
        char num='2';
        while(start<='z'){
            if(num<='6'||num=='8'){
                int temp=3;
                while(temp--){
                    mp[num].push_back(start);
                    start++;
                }
                num++;
            }
            else{
                int temp=4;
                while(temp--){
                    mp[num].push_back(start);
                    start++;
                }
                num++;
            }

        }
                vector<string>ans;
       vector<char>a,b,c,d;
       int n=digits.size();
        a=mp[digits[0]];
        n--;
        if(n!=0){
            b=mp[digits[1]];
            n--;
        }
        else{
            for(char x:a){
                        ans.push_back(string(1,x));
        }
        return ans;
        }
        //cout<<"check\n";
        if(n!=0){
            c=mp[digits[2]];
            n--;
        }
        else{
            for(char x:a){
            for(char y:b){
              //  for(char z:c){
                    // for(char m:d){
                        string temp="";
                        temp+=x;temp+=y;
                        ans.push_back(temp);
                   // }
               // }
            }
        }
        return ans;
       // cout<<"check\n";
        }
        if(n!=0){
            d=mp[digits[3]];
            n--;
        }
        else{
            for(char x:a){
            for(char y:b){
                for(char z:c){
                   // for(char m:d){
                        string temp="";
                        temp+=x;temp+=y;temp+=z;
                        ans.push_back(temp);
                    //}
                }
            }
        }
        return ans;
       // cout<<"check\n";
        }
        for(char x:a){
            for(char y:b){
                for(char z:c){
                    for(char m:d){
                        string temp="";
                        temp+=x;temp+=y;temp+=z;temp+=m;
                        ans.push_back(temp);
                    }
                }
            }
        }
        return ans;
        
        
          
    }
};
// for(char i='2';i<='9';i++){
//             if(i=='7'||i=='4'){
//                 int k=4;
//                 while(k--){
//                 mp[i]+=start;
//                 start++;
//               }
//             }
//             else{
//               int k=3;
//               while(k--){
//                 mp[i]+=start;
//                 start++;
//               }
//             }
//         }
//         vector<string>ans;