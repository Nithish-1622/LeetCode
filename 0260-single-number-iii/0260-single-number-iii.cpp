class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        unsigned int x = nums[0];
        for(int i = 1; i< nums.size() ; i++){
            x = x ^ nums[i];
        }
        unsigned int d = x & -x;
        int  n1 = 0 , n2 = 0;
        for(int x : nums){
            if(x&d){
                n1 ^= x;
                continue;
            }
            n2^= x;
        }
        return {n1,n2};

    }
};