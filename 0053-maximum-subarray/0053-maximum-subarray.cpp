class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int cur = nums[0];
        int maxsum = nums[0];
        for(int i=1;i<nums.size();i++){
            maxsum = max(nums[i] , maxsum + nums[i]);
            cur = max( cur , maxsum);
        }
        return cur;
    }
};