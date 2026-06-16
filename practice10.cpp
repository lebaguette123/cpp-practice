#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int N;
vector<vector<int>> Cost;
vector<vector<int>> dp;

int solve(const int workerId, const int mask) {
    if (workerId == N) {
        return 0;
    }
    if (dp[workerId][mask] != -1) {
        return dp[workerId][mask];
    }

    int minCost = 1e9;

    for (int j = 0; j < N; j++) {
        if (!(mask & 1 << j)) {
            int currentChoiceCost = Cost[workerId][j] + solve(workerId+1, mask | 1<<j);
            minCost = min(minCost, currentChoiceCost);
        }
    }
    return dp[workerId][mask] = minCost;
}

int main() {
    N = 3;
    Cost = {
        {3,2,7},
        {4,8,2},
        {1,5,6}
    };

    dp.assign(N+1, vector<int>(1 << N, -1));
    const int ans = solve(0, 0);
    cout << "Minimum Cost: "<<ans<<endl;
    return 0;
}
