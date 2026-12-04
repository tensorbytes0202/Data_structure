class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int bestending = nums[0];
        int worstending = nums[0];
        int maxsum = nums[0];
        int minsum = nums[0];
        int sum = accumulate(nums.begin(),nums.end(),0);

        for(int i =1;i<nums.size();i++){
            int v1= bestending + nums[i];
            int v2 = nums[i];
            int v3 = worstending + nums[i];
            int v4 = nums[i];
            bestending = max(v1,v2);
            worstending = min(v3,v4);
            maxsum = max(maxsum,bestending);
            minsum = min(minsum,worstending);

        }
        if(maxsum<0){
            return maxsum;
        }

         return max(maxsum,sum - minsum);

    }
};