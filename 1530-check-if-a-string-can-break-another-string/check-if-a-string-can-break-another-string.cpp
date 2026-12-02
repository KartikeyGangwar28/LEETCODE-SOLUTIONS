class Solution {
public:
    bool checkIfCanBreak(string s1, string s2) {
          int n=s1.size();
          sort(s1.begin(),s1.end());
          sort(s2.begin(),s2.end());
          bool flag=true;
          for(int i=0;i<n;i++){
            if(s1[i]<=s2[i]){
                continue;
            }
            else{
                flag=false;
                break;
            }
          }
          if(flag)return true;
          for(int i=0;i<n;i++){
            if(s1[i]>=s2[i]){
               flag=true;
                continue;
            }
            else{
                flag=false;
                break;
            }
          }
          return flag;
//         do{
//            int i=0;
//            bool flag=true;
//            for(int i=0;i<n;i++){
//             if(s2[i]>=s1[i]){
//                 continue;
//             }
//             else flag=false;
//            }
//            if(flag)return true;
//         }while(prev_permutation(s2.begin(),s2.end()));
//         //////////////////////////////////////////////
//         do{
//            int i=0;
//            bool flag=true;
//            for(int i=0;i<n;i++){
//             if(s2[i]>=s1[i]){
//                 continue;
//             }
//             else flag=false;
//            }
//            if(flag)return true;
//         }while(next_permutation(s2.begin(),s2.end()));
//   //////////////////////////////////////////////////////
//          do{
//            int i=0;
//            bool flag=true;
//            for(int i=0;i<n;i++){
//             if(s2[i]<=s1[i]){
//                 continue;
//             }
//             else flag=false;
//            }
//            if(flag)return true;
//         }while(next_permutation(s1.begin(),s1.end()));
//          do{
//            int i=0;
//            bool flag=true;
//            for(int i=0;i<n;i++){
//             if(s2[i]<=s1[i]){
//                 continue;
//             }
//             else flag=false;
//            }
//            if(flag)return true;
//         }while(prev_permutation(s1.begin(),s1.end()));

//         return false;
    }
};