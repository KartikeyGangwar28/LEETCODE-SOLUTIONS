class Solution {
public:
    int fillCups(vector<int>& a) {
        int count=0;
        // sort(a.begin(),a.end());
        // while(a[2]!=0){
        //     if(a[1]==0){count+=a[2];break;}
        //    else {a[1]--;a[2]--;  count++;}
        //   // cout<<a[0]<<" "<<a[1]<<" "<<a[2]<<" "<<count<<"\n";
        //     sort(a.begin(),a.end());
        // }
        // return count;
        priority_queue<int>pq;
         for(int x:a){if(x!=0)pq.push(x);}
         while(!pq.empty()){
            if(pq.size()==1)return count+=pq.top();
            int x=pq.top();
            pq.pop();
            int y=pq.top();
            pq.pop();
            x--;y--;
            if(x>0)pq.push(x);
            if(y>0)pq.push(y);
            count++;
         }
         return count;
        // int steps=0;
        // while(!pq.empty()){
        //     int a=pq.top();pq.pop();
        //     if(pq.size()==0){
        //         steps+=a;
        //         break;
        //     }
        //     else{
        //         int b=pq.top();
        //         pq.pop();
        //         if(a==b){
        //             a--;
        //             pq.push(a);
        //             pq.push(b);
        //             steps++;
        //         }
        //          else{
        //          //  while(a>0&&b>0){
        //             a--;
        //             b--;
        //             steps++;
        //            //}
        //            if(a>0)pq.push(a);
        //            else if(b>0)pq.push(b);
                   
        //         }
        //          cout<<steps<<"\n";
        //     }
        // }
        // return steps;
    }
};