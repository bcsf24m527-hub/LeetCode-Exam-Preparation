#include<iostream>
#include<vector>
using namespace std;
int sum = 0;
void preOrder(vector<int> &tree, int i = 0){
    if(tree[i] == -1 || i >= tree.size())    return;
    sum += tree[i];
    preOrder(tree, i*2+1);
    preOrder(tree, i*2+2);
}
void inOrder(vector<int> &tree, int i = 0){
    if(tree[i] == -1 || i >= tree.size())    return;
    inOrder(tree, i*2+1);
    int temp = tree[i];
    tree[i] = sum;
    sum -= temp;
    inOrder(tree,i*2+2);
}
    
int main()
{
    vector<int> tree = {4,1,6,0,2,5,7,-1,-1,-1,3,-1,-1,-1,8};
    preOrder(tree);
    cout << sum;
    inOrder(tree);
    cout << endl;
    for(int i = 0; i < tree.size(); i++){
        if(tree[i] == -1)    cout <<"NULL ";
        else cout << tree[i] << ' ';
    }
    return 0;
}