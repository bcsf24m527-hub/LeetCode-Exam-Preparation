// Problem Link: https://leetcode.com/problems/convert-bst-to-greater-tree/description/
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
int sum = 0;
void traverseP(TreeNode* root){
    if(!root)   return;
    sum += root -> val;
    traverseP(root -> left);
    traverseP(root -> right);
}
void traverseI(TreeNode* root){
    if(!root)   return;
    traverseI(root -> left);
    int temp = root -> val;
    root -> val = sum;
    sum -= temp;
    traverseI(root -> right);
}
TreeNode* convertBST(TreeNode* root) {
    traverseP(root);
    traverseI(root);
    return root;
}

int main()
{
    /*
        Constructing tree manually:

                 4
               /   \
              1     6
             / \   / \
            0   2 5   7
                 \     \
                  3     8
    */
    TreeNode* root = new TreeNode(4);
    root->left = new TreeNode(1);
    root->right = new TreeNode(6);
    root->left->left = new TreeNode(0);
    // root->left->left->left = new TreeNode();
    // root->left->left->right = new TreeNode(2);
    root->left->right = new TreeNode(2);
    root->left->right->right = new TreeNode(3);
    root->right->left = new TreeNode(5);
    root->right->right = new TreeNode(7);
    root->right->right->right = new TreeNode(8);
    root = convertBST(root);
    /*
        Output Constructing tree manually:

                30
               /   \
             36     21
             / \    / \
           36  35  26  15
                 \    n  \
                  33     8
    */
    

    return 0;
}