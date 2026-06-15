#include <vector>
using namespace std;

int minSubArrayLen(int target, const vector<int>& arr) {
    int n = arr.size();
    int minLen = INT_MAX;
    int left = 0;
    int currentSum = 0;

    for (int right = 0; right < n; right++) {
        currentSum += arr[right];

        while (currentSum >= target) {
            minLen = min(minLen, right - left+1);
            currentSum -= arr[left];
            left++;
        }
    }

    return (minLen == INT_MAX) ? 0 : minLen;
}
