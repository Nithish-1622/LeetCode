class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> pos;
        for(int i = 0; i<nums.size(); i++){
            pos[nums[i]] = i;
        }
        for( auto& op : operations){
            int o = op[0];
            int n = op[1];
            int idx = pos[o];
            nums[idx] = n;

            pos.erase(o);
            pos[n] = idx;
        }
        return nums;
    }
};