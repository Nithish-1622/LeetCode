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
    int maxLevelSum(TreeNode* root) {
        if(root == nullptr){
            return {};
        }
        
        queue<TreeNode*> q;
        q.push(root);
        vector<int> ans;
        ans.push_back(root->val);
        while(!q.empty()){
            int ls = q.size();
            long long sum = 0;
            for(int i=0;i<ls;i++){
                TreeNode* node = q.front();
                q.pop();
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
                sum += node->val;
            }
            ans.push_back(sum);
        }
        int c = *max_element(ans.begin() , ans.end());
        int index = find(ans.begin(), ans.end(), c) - ans.begin();
        return index==0 ? 1 :index;

    }
};