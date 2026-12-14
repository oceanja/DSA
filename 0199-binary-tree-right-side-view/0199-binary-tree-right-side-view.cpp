/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    vector<int> solve(TreeNode* node, vector<int>& result) {
        if (node == nullptr) {
            return {};
        }

        queue<TreeNode*> q;
        q.push(node);

        while (!q.empty()) {
            int n = q.size();

            while (n--) {
                TreeNode* curr = q.front();
                q.pop();

                if (n == 0) {
                    result.push_back(curr->val);
                }

                if (curr->left) {
                    q.push(curr->left);
                }

                if (curr->right) {
                    q.push(curr->right);
                }
            }
        }

        return result;
    }

    vector<int> rightSideView(TreeNode* root) {

        vector<int> result;
        return solve(root, result);
    }
};