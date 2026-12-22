#include <iostream>
#include <unordered_map>
#include <vector>
#include <set>
#include <algorithm>
#include <queue>
#include <string>

class Solution {
private:
    std::string topologicalSort(std::vector<std::vector<int>>& adj, std::vector<int>& revMap) {
        int n = adj.size();
        std::vector<int> in_degree(n, 0);

        std::string ans{};
        int visited{};

        for (int i {}; i < n; i++) {
            for (int to : adj[i]) {
                in_degree[to]++;
            }
        }

        std::queue<int> q;
        for (int i {}; i < n; i++) {
            if (in_degree[i] == 0) q.push(i);
        }

        while(!q.empty()) {
            int top { q.front() };
            q.pop();

            ans += revMap[top];
            visited++;

            for (int to : adj[top]) {
                in_degree[to]--;
                if (in_degree[to] == 0)
                    q.push(to);
            }
        }
        return (visited == n) ? ans : "";
    }
public:
    std::string foreignDictionary(std::vector<std::string>& words) {
        std::set<char> uniqueLetters;
        for (std::string word : words) {
            for (char letter : word) {
                uniqueLetters.insert(letter);
            }
        }

        size_t N { uniqueLetters.size() };

        std::unordered_map<char,int> hMap;
        std::vector<int> revMap(N);

        int idx {};
        for (char ch : uniqueLetters) {
            hMap[ch] = idx;
            revMap[idx] = ch;
            idx++;
        }

        std::set<std::pair<int,int>> wordSet;
        for (size_t i { 1 }; i < words.size(); i++) {
            size_t first { words[i-1].size() };
            size_t second { words[i].size() };

            int n = std::min(first, second);

            bool foundDiff { false };
            for (int j {}; j < n; j++) {
                if (words[i-1][j] != words[i][j]) {
                    wordSet.insert({words[i-1][j], words[i][j]});
                    foundDiff = true;
                    break;
                }
            }

            if (!foundDiff && first > second) {
                return "";
            }
        }
        
        // Create adjacency list
        std::vector<std::vector<int>> adj(N);
        for (const auto& edge : wordSet) {
            adj[hMap[edge.first]].push_back(hMap[edge.second]);
        }

        return topologicalSort(adj, revMap);
    }
};
