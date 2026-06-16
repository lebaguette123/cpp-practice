#include "DisjointSetUnion.hpp"

DisjointSetUnion::DisjointSetUnion(const int n) {
    parent.resize(n);
    for (int i = 0; i < n; i++) {
        parent[i] = i;
    }
}

int DisjointSetUnion::find(const int i) {
    if (parent[i] == i) {
        return i;
    }
    return parent[i] = find(parent[i]);
}

void DisjointSetUnion::unite(const int i, const int j) {
    const int root_i = find(i);
    if (const int root_j = find(j); root_i != root_j) {
        parent[root_j] = root_i;
    }
}