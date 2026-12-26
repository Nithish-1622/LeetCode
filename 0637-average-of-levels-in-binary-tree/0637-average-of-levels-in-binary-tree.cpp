/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<double> averageOfLevels(TreeNode* root) {
        
        vector<double> avg;
        long long sum = 0;
        queue<TreeNode*> q;
        q.push(root);
        if(root == nullptr) return {};

        while(!q.empty()){
            int ls = q.size();
            vector<long long> level;
            for(int i=0;i<ls;i++){
                TreeNode* node = q.front();
                q.pop();
                level.push_back(node->val);
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
                
            }
            sum = accumulate(level.begin() , level.end() , 0LL);
            double a = static_cast<double>(sum) / ls;            
            avg.push_back(a);
        }
        return avg;
    }
};