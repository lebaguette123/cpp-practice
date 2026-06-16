#include <algorithm>
#include <vector>
using namespace std;

void backtrack(int index, vector<int>& currentPath, vector<int>& nums, vector<vector<int>>& result) {
    if (index == nums.size()) {
        result.push_back(currentPath);
        return;
    }

    currentPath.push_back(nums[index]);
    backtrack(index + 1, currentPath, nums, result);
    currentPath.pop_back();

    while (index + 1 < nums.size() && nums[index] == nums[index + 1]) {
        index++;
    }
    backtrack(index + 1, currentPath, nums, result);

}

vector<vector<int>> subsets(vector<int>& nums) {
    vector<vector<int>> result;
    vector<int> currentPath;
    ranges::sort(nums);
    backtrack(0, currentPath, nums, result);
    return result;
}