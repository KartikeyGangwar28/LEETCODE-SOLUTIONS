class Solution {
public:
    string resultingString(string s) {
        deque<char>st;
        int n=s.size();
        // bool flag=false;no need as we are only processing adjacent ones lmao;
        // while(!flag){
            string curr="";
          //  n=s.size();
            bool temp=false;
        for(int i=0;i<n;i++){
                char curr=s[i];
                char fwd=(s[i]+1);
                if(s[i]=='z')fwd='a';
                char bwd=s[i]-1;
                if(curr=='a')bwd='z';
            if(st.empty()||(st.back()!=fwd&&st.back()!=bwd)){
                 st.push_back(curr);
            }
            else {st.pop_back();temp=true;}
        }
        while(!st.empty()){
            curr+=st.front();st.pop_front();
        }
        //if(!temp)return curr;
        //s=curr;
       // }
        return curr;

        /////////correct approach but time limit sucks;
        // int n=s.size();
        // bool flag=false;
        // while(!flag){
        //     bool temp=true;
        //     string check="";
        //      n=s.size();
        //     for(int i=0;i<n-1;i++){
        //         char curr=s[i];
        //         char fwd=(s[i]+1);
        //         if(s[i]=='z')fwd='a';
        //         char bwd=s[i]-1;
        //         if(curr=='a')bwd='z';
        //         cout<<curr<<" "<<fwd<<" "<<bwd<<"\n";
        //         if(s[i+1]==fwd||s[i+1]==bwd){
        //             s[i]='-';
        //             s[i+1]='-';
        //             temp=false;
        //             //i++;
        //             break;//ultimately check newly formed adjacency;
        //         }
        //     }
        //     if(temp)return s;
        //    for(char c:s){
        //     if(c!='-')check+=c;
        //    }
        //    s=check;
        // }
        // return "";
        //////////////////////////////////////////////invalid approach as we need only adjacent removals;
        //map<char,int>mp;
        // vector<int>black(256);-we have to remove adjacet characters;
        // for(char c:s){
        //    char curr=c;
        //    char fwd=(c+1)%123;
        //    char bwd=c-1;
        //    if(c=='a')bwd='z';
        //    if((mp.find(fwd)==mp.end()&&mp.find(bwd)==mp.end())||(mp[bwd]==0)&&mp[fwd]==0){
        //      mp[c]++;
        //    }
        //   else if(mp.find(fwd)!=mp.end()&&mp[fwd]!=0){
        //     mp[fwd]--;
        //   }
        //   else if(mp.find(bwd)!=mp.end()&&mp[bwd]!=0){
        //     mp[bwd]--;
        //   }
        // }
        // string ans="";
        // for(char c:s){
        //     if(mp[c]!=0)ans+=c;
        // }
        // return ans;
    }
};