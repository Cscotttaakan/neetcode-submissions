/*

Minimum time for all of the n nodes

*/

using Weight = int;
using Node = int;

class Solution {
   public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        std::unordered_map<Node, Weight> seen;
        using Entry = std::pair<Weight, Node>;
        std::priority_queue<Entry, std::vector<Entry>, std::greater<Entry>> frontier;

        std::vector<std::vector<std::pair<Weight, Node>>> adjList(n + 1);

        // build adj list
        for (auto& time : times) {
            auto source = time[0];
            auto target = time[1];
            auto weight = time[2];
            adjList[source].push_back({weight, target});
        }

        frontier.push({0, k});
        auto last = frontier.top();
        while (!frontier.empty()) {
            auto node = frontier.top();
            frontier.pop();
            if (seen.contains(node.second)) continue;
            
            seen[node.second] = node.first;  // Assign weight
            last = node;
            for (auto& edge : adjList[node.second]) {
                if (!seen.contains(edge.second))
                    frontier.push({node.first + edge.first, edge.second});
            }
        }

        return seen.size() == n ? last.first : -1;
    }
};
