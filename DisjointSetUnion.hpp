#pragma once
#include <vector>

class DisjointSetUnion {
private:
    std::vector<int> parent;
public:
    explicit DisjointSetUnion(int n);
    int find(int i);
    void unite(int i, int j);
};
