#include <vector>
using namespace std;

void backtrack(const int index, vector<int>& currentPath, vector<int>& nums, vector<vector<int>>& result) {
    if (index == nums.size()) {
        result.push_back(currentPath);
        return;
    }

    backtrack(index + 1, currentPath, nums, result);

    currentPath.push_back(nums[index]);
    backtrack(index + 1, currentPath, nums, result);
    currentPath.pop_back();

}

vector<vector<int>> subsets(vector<int>& nums) {
    vector<vector<int>> result;
    vector<int> currentPath;
    backtrack(0, currentPath, nums, result);
    return result;
}