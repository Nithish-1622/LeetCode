class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        set<int> seen;
        for(int x : nums) seen.insert(x);
        int k = seen.size();
        int idx = 0;
        for (int val : seen) {
            nums[idx++] = val;
        }
        return k;
    }
};