// Problem Link: https://leetcode.com/problems/flatten-binary-tree-to-linked-list/
#include<iostream>
#include <vector>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
TreeNode* nextRight = NULL;
void flatten(TreeNode* root) {
    if(!root)   return;
    flatten(root -> right);
    flatten(root -> left);
    root -> left = NULL;
    root -> right = nextRight;
    nextRight = root;
}
int main()
{
    /*
        Constructing tree manually:

                1
               / \
              2   5
             / \   \
            3   4   6
    */
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(5);
    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(4);
    root->right->right = new TreeNode(6);
    flatten(root);
    for(TreeNode* t = root; t != NULL; t = t -> right){
        cout << t -> val << ' ';
    }
    return 0;
}
