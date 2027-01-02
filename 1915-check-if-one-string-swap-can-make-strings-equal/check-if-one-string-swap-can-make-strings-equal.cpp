class Solution {
public:
    bool areAlmostEqual(string s1, string s2) {
        int n=s1.size();
        unordered_map<char,int>mp;
        for(char c:s1)mp[c]++;
        for(char c:s2){
            if(mp[c]==0)return false;
            mp[c]--;
        }
        int count=0;
        for(int i=0;i<n;i++){
            if(s1[i]!=s2[i])count++;
        }
        return count==2||count==0;
    //     int count=0;
    //     int n=s1.size();
    //     unordered_map<char,char>left;
    //     unordered_map<char,char>right;
    //     int i=0,j=0;
    //     while(i<n&&j<n){
    //         if(s1[i]==s2[i]){i++;j++;}
    //         else{
    //             left[s1[i]]=right[i];
    //             right[s2[i]]=left[i];
    //             count++;
    //             i++;
    //             j++;
    //         }
    //     }
    //    if(count==0)return true;
    //    if(count>2)return false;
    //    for(auto&it:left){
    //     if(it.second!=right[it.second])return false;
    //    }
    //    return true;
        // unordered_map<char,int>mp;
        //         unordered_map<char,int>m;

        // for(char c:s1)mp[c]++;
        // for(char c:s2)m[c]++;
        //         for(int i=0;i<n;i++){
        //     if(s1[i]!=s2[i])count+=1;
        //     if(mp[s2[i]]!=m[s1[i]])return false;

        // }
        // if(count==0)return true;
        // return count==2;
    }
};