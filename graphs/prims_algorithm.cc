#include <bits/stdc++.h>
#include <queue>

using T = std::tuple<int,int,int>;

void addEdges(int s);

auto prims(int s, int n) {
    int m { n - 1 };
    int edgeCount{};
    int mstCount{};
    addEdges(s);

    std::priority_queue<T, std::vector<T>, std::greater<T>> pq;
    
}