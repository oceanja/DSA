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

    void solve(TreeNode* node,vector<vector<int>> &result, vector<int> &path, int targetSum){

        if(node==nullptr){
            return;
        }

        path.push_back(node->val);

         if(node->left == nullptr && node->right == nullptr) {

            if(targetSum == node->val) {
                result.push_back(path);
            }
        }

        solve(node->left, result, path, targetSum -(node->val));

        solve(node->right,result,path,targetSum-(node->val));

         path.pop_back();

    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {

        vector<vector<int>> result;
        vector<int> path;

        if(root==nullptr){

            return {};

        }

        solve(root,result,path, targetSum);

        return result;
        
    }
};