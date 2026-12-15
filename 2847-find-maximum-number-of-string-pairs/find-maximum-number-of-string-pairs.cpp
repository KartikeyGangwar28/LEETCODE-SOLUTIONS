class Solution {
public:
    int maximumNumberOfStringPairs(vector<string>& words) {
        int n=words.size();
        int count=0;
        // unordered_map<string,int>mp;
        unordered_set<string>st;
        // hash-map approach is asymptotically better than the loop approach
        //since strings as distinct means i can use unordered_set instead of map;
        for(int i=0;i<n;i++){
            string rev="";
            rev+=words[i][1];
            rev+=words[i][0];
            if(st.find(rev)!=st.end())count++;
            else st.insert(words[i]);
            // if(mp.count(rev)!=0&&mp[rev]!=0){
            //     count++;
            //     mp[rev]--;
            // }
            // else{ mp[words[i]]++;}
            // for(int j=n-1;j>i;j--){
            // // swap(words[j][0],words[j],[1]);
            //    if((words[i][0]==words[j][1])&&(words[i][1]==words[j][0]))count++;
            // }
        }
        return count;
    }
};