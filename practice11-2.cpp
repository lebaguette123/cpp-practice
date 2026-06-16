#include "DisjointSetUnion.hpp"

int findCircleNum(const std::vector<std::vector<int>>& matrix) {
    int n = matrix.size();
    DisjointSetUnion dsu(n);

    int totalCircles = n;

    for (int i = 0; i < n; i++) {
        for (int j =i + 1; j < n; j++) {
            if (matrix[i][j] == 1) {
                if (dsu.find(i) != dsu.find(j)) {
                    dsu.unite(i, j);
                    totalCircles--;
                }
            }
        }
    }
    return totalCircles;
}
