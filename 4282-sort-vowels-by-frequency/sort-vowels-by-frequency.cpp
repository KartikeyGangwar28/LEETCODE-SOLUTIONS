class Solution {
public:
struct comp{
    bool operator()(tuple<int,char,int>a,tuple<int,char,int>b){
        if(get<0>(a)==get<0>(b))
            return get<2>(a)>get<2>(b);
        return get<0>(a)<get<0>(b);
    }
};

    string sortVowels(string s) {
        unordered_map<char,int>mp;
       // string vow="aeiou";
        for(char c:s){
            if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')mp[c]++;
        }
        priority_queue<tuple<int,char,int>,vector<tuple<int,char,int>>,comp>pq;
        vector<bool>black(256);
        vector<int>index;
        int i=0;
        for(char c:s){
           if(mp.count(c)!=0){
            if(!black[c]){pq.push({mp[c],c,i});black[c]=true;}
            index.push_back(i); 
            }
           i++;
        }
        vector<char>vowels;
        while(!pq.empty()){
            int f=get<0>(pq.top());
            char c=get<1>(pq.top());
            pq.pop();
            while(f>0){
            vowels.push_back(c);
            f--;
            }
        }
    i=0;
    //cout<<index.size()<<" "<<vowels.size()<<"\n";
    //for(char c:vowels)cout<<c<<" ";
    for(int x:index){
        //cout<<x<<" ";
        s[x]=vowels[i];
        i++;
    }
    return s;
        // for(char c:s){
        //     if(mp.count(c)!=0){
        //         pq.push({mp[c],c});
        //         mp[c]=0;
        //      }
        // }
        //    int n=s.size();
        //    int i=0;
        //    string ans="";
        //    while(i<n){
        //          if(mp.count(s[i])!=0){
        //             char c=pq.top().second;
        //             int f=pq.top().first;
        //             pq.pop();
        //             while(i<n&&f!=0){
        //                 if(mp.count(s[i])!=0){
        //                     ans+=c;
        //                     f--;
        //                 }
        //                 else{
        //                     ans+=s[i];
        //                 }
        //                 i++;
        //             }
        //          }
        //          else{
        //             ans+=s[i];
        //             i++;
        //          }
        //    }
        // while(!pq.empty()){
        //     cout<<pq.top().first<<" "<<pq.top().second<<"\n";
        //     pq.pop();
        // }
        // return ans;
    }
};