class Solution {
public:
  unordered_map<string,string>mp;
  //with key as type char we can only generate 10uid so no optimal in real world application;
  int i=0;string coded="https://tinyurl.com/";
    string encode(string l) {
     string key=to_string(i++);
     //i++;
     mp[key]=l;
     return coded+key;
    }
    string decode(string s) {
    string uid=s.substr(s.find_last_of('/')+1);
    return mp[uid];

    }
};

// Your Solution object will be instantiated and called as such:
// Solution solution;
// solution.decode(solution.encode(url));