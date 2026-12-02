class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int l = 0;
        int r = 0;
        for(int i=0;i<nums.size();i++){
            if(nums[r] != 0){
                swap(nums[l],nums[r]);
                l++;
                
            }
            r++;
        }
    }
};