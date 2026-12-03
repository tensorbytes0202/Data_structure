class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int bestending = nums[0];
        int worstending = nums[0];
        int ans = abs(nums[0]);
        for(int i =1;i<nums.size();i++){
            int v1 = bestending + nums[i];
            int v2 = nums[i];
            int v3 = worstending + nums[i];
            int v4 = nums[i];
            bestending = max(v1,v2);
            worstending = min(v3,v4);
            ans = max(ans,max(bestending,abs(worstending)));
        }
        return ans ;
    }
};