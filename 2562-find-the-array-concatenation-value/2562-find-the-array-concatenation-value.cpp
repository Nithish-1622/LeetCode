class Solution {
public:
    long long findTheArrayConcVal(vector<int>& nums) {
        int l = 0;
        int r = nums.size() - 1;
        string concat = "";
        long long add = 0;
        while (l < r) {
            concat += (to_string(nums[l]) + to_string(nums[r]));
            add += stoll(concat);
            l++;
            r--;
            concat = "";
        }
        if (l == r) {
            add += nums[l];
        }
        return add;
    }
};