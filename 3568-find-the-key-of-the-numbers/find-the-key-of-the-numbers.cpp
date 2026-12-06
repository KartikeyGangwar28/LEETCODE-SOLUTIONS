class Solution {
public:
    int generateKey(int a, int b, int c) {
        vector<int>v;
        while(a!=0&&b!=0&&c!=0){
            v.push_back(min(a%10,min(b%10,c%10)));
            a/=10;b/=10;c/=10;
        }
        // while(a!=0&&b!=0){
        //    v.push_back(min(a%10,b%10));
        //     a/=10;b/=10;
        // }
        // while(a!=0&&c!=0){
        //    v.push_back(min(a%10,c%10));
        //     a/=10;c/=10;
        // }
        // while(c!=0&&b!=0){
        //    v.push_back(min(c%10,b%10));
        //     c/=10;b/=10;
        // }
        while(v.size()<4){
              v.push_back(0);
        }
        int num=0;
        for(int i=3;i>=0;i--){
            num=num*10+v[i];
        }
        return num;
         
    }
};