/*
Iterate through every index in the matrix.

Use some sort of bfs and visited map. 

Add +1 when the bfs stops.

*/

class Solution {
public:
    int m_rowSize;
    int m_colSize;
    bool isValidIndex(std::pair<int,int> index){
        return index.first >= 0 && index.first < m_rowSize && index.second >= 0 && index.second < m_colSize;
    }

    int numIslands(vector<vector<char>>& grid) {
        m_rowSize = grid.size();
        m_colSize = grid[0].size();
        int numIslands = 0;
        std::queue<std::pair<int,int>> toVisit;

        for(int i = 0; i < m_rowSize; ++i){
            for(int j = 0; j < m_colSize; ++j){
                if(grid[i][j] == '1'){
                    toVisit.push({i,j});
                    ++numIslands;
                    while(!toVisit.empty()){
                        auto visit = toVisit.front();
                        toVisit.pop();
                        auto row = visit.first;
                        auto col = visit.second;
                        
                        if(isValidIndex({row, col-1}) && grid[row][col-1] != '0'){
                            grid[row][col-1] = '0';//Mark 0 as visited

                            toVisit.push({row,col-1});
                        }
                        if(isValidIndex({row, col+1})&& grid[row][col+1] != '0'){
                            grid[row][col+1] = '0';//Mark 0 as visited

                            toVisit.push({row,col+1});
                        }
                        if(isValidIndex({row-1, col}) && grid[row-1][col] != '0'){
                            grid[row-1][col] = '0';
                            toVisit.push({row-1,col});
                        }
                        if(isValidIndex({row+1, col}) && grid[row + 1][col] != '0') {
                            grid[row+1][col] = '0';
                            toVisit.push({row+1,col});
                        }
                    }
                }
            }
        }

        return numIslands;
        
    }
};
