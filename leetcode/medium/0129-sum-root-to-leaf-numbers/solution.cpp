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
    int total;

    void solve(TreeNode* root, int number){
        if(root == nullptr) return;

        number = number * 10 + root -> val;

        if(root -> left == nullptr && root -> right == nullptr){
            total += number;
            return;
        }

        solve(root -> left, number);
        solve(root -> right, number);
    }

    int sumNumbers(TreeNode* root) {
        solve(root, 0);
        return total;
    }
};