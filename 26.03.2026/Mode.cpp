// Problem Link: https://leetcode.com/problems/find-mode-in-binary-search-tree/description/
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

vector<int> tree;
void inOrder(TreeNode* root){
    if(!root)   return;
    inOrder(root -> left);
    tree.push_back(root -> val);
    inOrder(root -> right);
}
vector<int> findMode(TreeNode* root) {
    vector<int> ans;
    inOrder(root);
    int maxStreak = 0;
    int currStreak = 0;
    int currNum = 0;
    for (int num : tree) {
        if (num == currNum) {
            currStreak++;
        } else {
            currStreak = 1;
            currNum = num;
        }
        if (currStreak > maxStreak) {
            ans = {};
            maxStreak = currStreak;
        }
        
        if (currStreak == maxStreak) {
            ans.push_back(num);
        }
    }
    return ans;
}

int main()
{
    /*
        Constructing tree manually:

                 1
                  \
                   2
                  /
                 2
              
    */
    TreeNode* root = new TreeNode(1);
    root->right = new TreeNode(2);
    root->right->left = new TreeNode(2);
    vector<int> ans;
    ans = findMode(root);
    for(int nums: ans){
        cout << nums << ' ';
    }
    return 0;
}
