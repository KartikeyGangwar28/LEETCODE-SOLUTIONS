class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        // int ones=0,zeroes=0;
        // int s1=0,s0=0;
        deque<int>dq;
        queue<int>q;
        int n=students.size();
        for(int i=0;i<n;i++){
            // if(students[i]==1)ones++;
            // else zeroes++;
            // if(sandwiches[i]==1)s1++;
            // else s0++;
            q.push(sandwiches[i]);dq.push_back(students[i]);
        }
        int count=dq.size();
        while(!dq.empty()&&!q.empty()){
            // if(ones==0&&q.front()==1)break;
            // if(zeroes==0&&dq.front()==0)break;
            // //int stud=dq.front();
            int curr=0;
            int sand=q.front();
            while(!dq.empty()&&dq.front()!=sand&&count>curr){
                int x=dq.front();
                dq.pop_front();
                dq.push_back(x);
                curr++;
            }
            if(dq.front()==sand){
                dq.pop_front();
                q.pop();
                count--;
            }
            else break;
        }
        return q.size();
    //   deque<pair<int,int>>dq;
    //   int n=students.size();
    //   for(int i=0;i<n;i++){
    //     dq.push(studens[i],sandwiches[i]);
    //   }
    //   bool flag=false;
    //   int i=0;
    //   while(!flag&&!dq.empty()){
    //     int std=dq.front().first;
    //     int choice=dq.front().second;
    //     dq.pop_front();
    //     while(sandwiches[i]!=choice){
    //        dq.push_back(std,choice)
    //     }
    //   }
    //     int o=0,z=0,o2=0,z2=0;
    //     stack<int>st;queue<int>q;
    //     int n=students.size();
    //     for(int i=n-1;i>=0;i--){
    //         int x=students[i];
    //         if(x==0)z++;
    //         else o++;
    //         st.push(x);
    //     }
    //     for(int x:sandwiches){
    //         if(x==0)z2++;
    //         else o2++;
    //         q.push(x);
    //     }
    //    int mx=min(o,o2)+min(z,z2);
    //    int pairs=0;
    //    int count=0;
    //    while(pairs!=mx){
    //     if(st.top()==q.front()){
    //         st.pop();
    //         q.pop();
    //         pairs++;
    //     }
    //     else{
    //        int x=q.front();
    //        q.pop();
    //        q.push(x);
    //        count++;
    //     }
    //     cout<<pairs<<"\n";
    //    }
    //    if(st.size()==0)return st.size();
    //    return count;

    }
};