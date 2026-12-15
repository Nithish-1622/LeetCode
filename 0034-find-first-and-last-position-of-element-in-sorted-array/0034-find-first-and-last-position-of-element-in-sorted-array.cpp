class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        auto lb = lower_bound(nums.begin(), nums.end(), target);
        auto ub = upper_bound(nums.begin(), nums.end(), target);
        if( lb == nums.end() || *lb != target  ){
            return {-1,-1};
        }
        int l = lb-nums.begin();
        int r = ub-nums.begin() - 1;
        return {l,r};
    }
};