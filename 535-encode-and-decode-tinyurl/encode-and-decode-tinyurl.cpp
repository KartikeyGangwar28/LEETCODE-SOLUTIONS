class Solution {
public:
  unordered_map<char,string>mp;
  int i=0;string coded="https://tinyurl.com/";
    string encode(string l) {
     char key=(i-'0');
     i++;
     mp[key]=l;
     return coded+key;
    }
    string decode(string s) {
        int n=s.size();
    return mp[s[n-1]];

    }
};

// Your Solution object will be instantiated and called as such:
// Solution solution;
// solution.decode(solution.encode(url));