class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> mp;
        int n = nums.size()/2;
        int k = 0;
        for(int x :nums) mp[x]++;
        for(auto [key , value] : mp){
            if(value>n){
                k = key;
            }
        }   
        return k;
    }
};