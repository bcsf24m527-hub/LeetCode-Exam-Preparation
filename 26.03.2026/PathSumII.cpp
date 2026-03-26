// Problem Link: https://leetcode.com/problems/path-sum-ii/description
#include <iostream>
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

void path(TreeNode* root, int targetSum, vector<vector<int>> &ans, vector<int> &temp){
    if(!root)   return;
    if(!root->left && !root->right){
        temp.push_back(root->val);
        if(targetSum == root->val){
            ans.push_back(temp);
        }
        temp.pop_back();
    }
    temp.push_back(root->val);
    path(root->left, targetSum - root -> val, ans, temp);
    path(root->right, targetSum - root->val, ans, temp);
    temp.pop_back();
}
vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
    vector<vector<int>> ans;
    vector<int> temp;
    path(root, targetSum, ans, temp);
    return ans;
}


int main()
{
    /*
        Constructing tree manually:

                5
               / \
              4   8
             /   / \
            11  13  4
           /  \    /  \
          7    2  5    1
    */

    TreeNode* root = new TreeNode(5);
    root->left = new TreeNode(4);
    root->right = new TreeNode(8);
    root->left->left = new TreeNode(11);
    root->left->left->left = new TreeNode(7);
    root->left->left->right = new TreeNode(2);
    root->right->left = new TreeNode(13);
    root->right->right = new TreeNode(4);
    root->right->right->left = new TreeNode(5);
    root->right->right->right = new TreeNode(1);
    int targetSum = 22;
    vector<vector<int>> ANS = pathSum(root, targetSum);
    for(int i = 0; i < ANS.size(); i++){
        for(int j = 0; j < ANS[i].size(); j++){
            cout << ANS[i][j] << ' ';
        }
        cout << endl;
    }
    return 0;
}