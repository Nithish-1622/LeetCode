class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int c = 0;
        int max_sum = 0;
        for(int i=0;i<nums.size();i++){
            if(nums[i] == 1){
                c++;
                max_sum = max(max_sum,c);
            }else{
                c = 0;
            }
        }
        return max_sum;
    }
};