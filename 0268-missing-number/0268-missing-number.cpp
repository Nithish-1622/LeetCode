class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort(nums.begin() , nums.end());
        int k;
        for(int i=0;i<nums.size();i++){
            if(nums[i] != i){
                k = i;
                return k;
            }
        }
        return nums.size();
    }
};