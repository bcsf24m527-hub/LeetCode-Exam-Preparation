// Problem Link: https://leetcode.com/problems/permutations/description/
#include <iostream>
#include <vector>
using namespace std;

void Permut(vector <int> &nums, vector<vector<int>> &ans, vector<int> &temp, vector<bool> &visited){
    if(temp.size() == nums.size()){
        ans.push_back(temp);
        return;
    }
    for(int i = 0; i < nums.size(); i++){
        if(!visited[i]){
            visited[i] = 1;
            temp.push_back(nums[i]);
            Permut(nums, ans, temp, visited);
            temp.pop_back();
            visited[i] = 0;
        }
    }
}
vector<vector<int>> permute(vector<int>& nums) {
    vector<vector<int>> ans;
    vector<int> temp;
    vector<bool> visited(nums.size(),0);
    Permut(nums, ans, temp, visited);
    return ans;
}


int main()
{
    vector<int> nums = {1,2,3};
    vector<vector<int>> ans = permute(nums);
    for(int i = 0; i < ans.size(); i++){
        for(int j = 0; j < ans[i].size(); j++){
            cout << ans[i][j] << ' ';
        }
        cout << endl;
    }
    return 0;
}