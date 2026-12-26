class Solution {
private:
    int maxDepth = -1;
    int sum = 0;

    void dfs(TreeNode* node, int depth) {
        if(node == nullptr) return;

        if(depth > maxDepth){
            maxDepth = depth;
            sum = node->val;
        }
        else if(depth == maxDepth){
            sum += node->val;
        }

        dfs(node->left, depth + 1);
        dfs(node->right, depth + 1);
    }

public:
    int deepestLeavesSum(TreeNode* root) {
        maxDepth = -1;
        sum = 0;
        dfs(root, 0);
        return sum;
    }
};