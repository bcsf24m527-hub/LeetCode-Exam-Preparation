//Problem Link: https://leetcode.com/problems/path-sum
#include<iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

bool result(TreeNode* root, int targetSum){
    if(!root) return 0;
    if(!root->left && !root->right){
        if(targetSum == root -> val)    return 1;
        return 0;
    }
    bool left = result(root->left, targetSum- root->val);
    bool right = result(root->right, targetSum- root->val);
    return left || right;
}
bool hasPathSum(TreeNode* root, int targetSum) {
    if(!root)   return 0;
    return result(root, targetSum);
}
int main() {
    /*
        Constructing tree manually:

                5
               / \
              4   8
             /   / \
            11  13  4
           /  \       \
          7    2       1
    */

    TreeNode* root = new TreeNode(5);
    root->left = new TreeNode(4);
    root->right = new TreeNode(8);
    root->left->left = new TreeNode(11);
    root->left->left->left = new TreeNode(7);
    root->left->left->right = new TreeNode(2);
    root->right->left = new TreeNode(13);
    root->right->right = new TreeNode(4);
    root->right->right->right = new TreeNode(1);
    int targetSum = 22;
    if(hasPathSum(root, targetSum))
        cout << "true" << endl;
    else
        cout << "false" << endl;
    return 0;
}