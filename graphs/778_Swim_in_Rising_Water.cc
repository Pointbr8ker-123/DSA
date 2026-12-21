#include <vector>
#include <iostream>
#include <queue>
#include <set>

class Solution {
    using V = std::vector<int>;
    const std::vector<std::pair<int,int>> dirs {{0,1}, {1,0}, {-1,0}, {0,-1}};
private:
    int dijkstra(const std::vector<V>& grid, std::set<std::pair<int,int>>& visited, const int rows, const int cols) {
        using T = std::tuple<int,int,int>;
        std::priority_queue<T, std::vector<T>, std::greater<T>> pq;

        visited.insert({0,0});

        pq.push({grid[0][0], 0, 0});

        while (!pq.empty()) {
            auto [t, r, c] = pq.top();
            pq.pop();

            if (r == rows - 1 && c == cols - 1) return t;

            for (const auto[dr, dc] : dirs) {
                int nr { dr + r };
                int nc { dc + c };
                if ((nr >= 0 && nr < rows) &&
                    (nc >= 0 && nc < cols) &&
                    !visited.count({nr,nc})) {
                        visited.insert({nr,nc});
                        int new_time = std::max(t, grid[nr][nc]);
                        pq.push({new_time, nr, nc});
                    }
            }
        }
        return -1;
    }

public:
    int swimInWater(std::vector<std::vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        std::set<std::pair<int,int>> visited;

        return dijkstra(grid, visited, rows, cols);
    }
};