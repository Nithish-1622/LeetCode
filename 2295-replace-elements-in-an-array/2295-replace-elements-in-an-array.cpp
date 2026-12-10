class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> pos;
        for(int i=0;i<nums.size();i++){
            pos[nums[i]] = i;
        }
        for( auto op : operations){
            // operations [o , n]  -> loop it 
            int o = op[0], n = op[1];
            int idx = pos[o];  // store the old pos -> [1,3] - 1
            nums[idx] = n; // nums[1] = 3
            pos.erase(o);  // erases one iterated list
            pos[n] = idx; 
        }
        return nums;
    }
};