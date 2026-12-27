class Solution {
public:
    int maxLevelSum(TreeNode* root) {
        if (root == nullptr)
            return 0;

        queue<TreeNode*> q;
        q.push(root);

        int level = 1;
        int bestLevel = 1;
        long long maxSum = LLONG_MIN;

        while (!q.empty()) {
            int ls = q.size();
            long long sum = 0;

            for (int i = 0; i < ls; i++) {
                TreeNode* node = q.front();
                q.pop();

                if (node->left)
                    q.push(node->left);
                if (node->right)
                    q.push(node->right);

                sum += node->val;
            }

            if (sum > maxSum) {
                maxSum = sum;
                bestLevel = level;
            }

            level++;
        }

        return bestLevel;
    }
};