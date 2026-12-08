class NumArray {
public:
 vector<int>v;
    NumArray(vector<int>& nums) {
       //v=nums;
        int sum=0;
        for(int x:nums){
            sum+=x;
           // cout<<x<<" ";
            v.push_back(sum);
        }
    }
    
    int sumRange(int left, int right) {
        if(left==0)return v[right];
        return v[right]-v[left-1];
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */