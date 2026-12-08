class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int x : nums){
            mp[x]++;
        }
        int n = nums.size()+1;
        vector<int> bucket[n];
        for(int i=0;i<n;i++){
            for(auto p : mp){
                if(i == p.second){
                    bucket[i].push_back(p.first);
                }
            }
        }
        vector<int> ans;
        for(int i=n-1 ; i>=0; i--){
            for(int x : bucket[i]) {
                if(ans.size()<k){
                    ans.push_back(x);
                }else{
                    break;
                }
            }
        }
        return ans;
    }
};