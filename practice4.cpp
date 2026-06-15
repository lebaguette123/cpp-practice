#include <vector>
using namespace std;

vector<int> twoSum(const vector<int>& numbers, const int target) {
    int left = 0;
    int right = numbers.size()-1;

    while (left < right) {
        int current_sum = numbers.at(left) + numbers.at(right);
        if (current_sum == target) {
            return {left, right};
        }
        if (current_sum > target) {
            right--;
        }
        else {
            left++;
        }
    }
    return {};
}
