class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> seen;
        for(auto x : nums1) seen.insert(x);
        for(int i=0;i<nums2.size();i++){
            if(seen.contains(nums2[i])){
                return nums2[i];
            }
        }
        return -1;
    }
};