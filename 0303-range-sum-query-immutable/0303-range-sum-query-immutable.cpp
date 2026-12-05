class NumArray {
public:
    vector<int> runningsum;
    NumArray(vector<int>& nums) {
        runningsum.resize(nums.size());
        runningsum[0] =nums[0];
        for(int i =1;i<nums.size();i++){
            runningsum[i] = runningsum[i-1] + nums[i];

        }
    }
    
    int sumRange(int left, int right) {
        if(left ==0 ){
            //edge case
            return runningsum[right];
        }
        return runningsum[right]  - runningsum[left-1];
        
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */