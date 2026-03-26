// Problem Link: https://leetcode.com/problems/permutations-ii/description/
#include<iostream>
#include <vector>
using namespace std;

void Permmut(vector<int> &arr, vector<vector<int>> &ans, int index){
    if(index == arr.size()){
        ans.push_back(arr);
        return;
    }
    vector<bool> check(21, false);
    for(int i = index; i < arr.size(); i++){
        if(check[arr[i] + 10]) continue;
        check[arr[i] + 10] = true;
        swap(arr[index], arr[i]);
        Permmut(arr, ans, index + 1);
        swap(arr[index], arr[i]);
    }
}
vector<vector<int>> permuteUnique(vector<int>& nums) {
    vector<vector<int>> ans;
    Permmut(nums, ans, 0);
    return ans;
}
int main()
{
    vector<int> nums = {1,1,2};
    vector<vector<int>> ans = permuteUnique(nums);
    for(int i = 0; i < ans.size(); i++){
        for(int j = 0; j < ans[i].size(); j++){
            cout << ans[i][j] << ' ';
        }
        cout << endl;
    }
    
    return 0;
}