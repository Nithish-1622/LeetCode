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
        queue<TreeNode*> q;
        q.push(root);
        if(root == nullptr) return {};

        while(!q.empty()){
            long long sum = 0;
            int ls = q.size();
            for(int i=0;i<ls;i++){
                TreeNode* node = q.front();
                q.pop();
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
                sum += node->val;
            }
            double a = static_cast<double>(sum) / ls;            
            avg.push_back(a);
        }
        return avg;
    }
};