#include <vector>
using namespace std;

bool canEatAll(const vector<int>& piles, int H, int K) {
    long long total_hours = 0;
    for (int pile : piles) {
        total_hours += (pile + K - 1) / K;
    }
    return total_hours <= H;
}

int minEatingSpeed(const vector<int>& piles, int H) {
    int low = 1;
    int high = *ranges::max_element(piles);
    int ans = high;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (canEatAll(piles, H, mid)) {
            ans = mid;
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }
    return ans;
}