/*
2D Grid
How many minutes until zero fresh fruits remaining

Each cell can be 0,1,2, empty, fresh, rotting

What the different cases
1. There's a single rotting fruit and it causes all other fruits to be rotted
2. There's no rotting fruit so it just stays fresh
3. There's a rotting fruit but it has no way to get to the fresh fruit.
4. There's no fruit in the grid
5. There's already existing rotten fruit

O(m x n) time complexity approximately

So we'll have to check each cell atleast once.

Once we get to a rotten fruit, then we can initiate the rotting cycle. The problem is if we start
the bfs from the first rotten fruit we see we maybe skip rotten fruit in a different location.

So I think we can do something like bfs, we iterate the matrix and push all rotten fruit into the
queue. From that rotten fruit we would check the neighbors, skip if empty or rotten.

When should we mark the banana as rotten? Well if we try and mark the banana as non-rotten - what if
another rotten banana is processed and pushes the same banana? I think there will be issues there so
we'll mark it as rotten.

We can also push the minute with the banana and track the max minutes.

Pseudo code:


Collect and push all rotten bananas

While queue is not empty
    get banana

    minutes = std::max(minutes, banana.minutes)
    check banana neighbors
        if fresh
            mark as rotten, pass minute + 1


How do we check if there are any fresh fruits left? Well I guess we can brute force iterate again
and return false if we see a fresh fruit when the search is done.

Collect and push all rotten bananas
    if banna.rotten
        queue.push({i,j, 0}); //

While queue is not empty
    get banana
    pop banana
    minutes = std::max(minutes, banana.minutes)//1
    check banana neighbors
        if fresh
            mark as rotten, pass minute + 1

*/

struct BananaNode {
    std::pair<int, int> index;
    int minute;
};

constexpr int EMPTY = 0;
constexpr int FRESH = 1;
constexpr int ROTTEN = 2;

class Solution {
   public:
    int orangesRotting(vector<vector<int>>& grid) {
        std::queue<BananaNode> bananas;

        int rowSize = grid.size();
        int colSize = grid[0].size();

        for (int i = 0; i < rowSize; ++i) {
            for (int j = 0; j < colSize; ++j) {
                if (grid[i][j] == ROTTEN) {
                    bananas.push({{i, j}, 0});
                }
            }
        }
        int minutes = 0;

        while (!bananas.empty()) {
            auto banana = bananas.front();
            bananas.pop();
            minutes = std::max(minutes, banana.minute);
            int row = banana.index.first;
            int col = banana.index.second;
            int left = col - 1;
            int right = col + 1;
            int up = row - 1;
            int down = row + 1;
            if (left >= 0 && grid[row][left] == FRESH) {
                grid[row][left] = ROTTEN;
                bananas.push({{row, left}, banana.minute + 1});
            }

            if (right < colSize && grid[row][right] == FRESH) {
                grid[row][right] = ROTTEN;
                bananas.push({{row, right}, banana.minute + 1});
            }

            if (up >= 0 && grid[up][col] == FRESH) {
                grid[up][col] = ROTTEN;
                bananas.push({{up, col}, banana.minute + 1});
            }

            if (down < rowSize && grid[down][col] == FRESH) {
                grid[down][col] = ROTTEN;
                bananas.push({{down, col}, banana.minute + 1});
            }
        }

        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid[i].size(); ++j) {
                if (grid[i][j] == FRESH) {
                    return -1;
                }
            }
        }

        return minutes;
    }
};
