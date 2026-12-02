class Solution {
public:
    bool countIslands(std::vector<std::vector<char>>& grid, std::unordered_map<std::string, int>& visited, int row, int col) {
        bool rowInbounds = 0 <= row && row < grid.size();
        bool colInbounds = 0 <= col && col < grid[0].size();

        if (!rowInbounds || !colInbounds) {
            return false;
        }

        if (grid[row][col] == '0') {
            return false;
        }

        std::string pos = std::to_string(row) + "," + std::to_string(col);
        if (visited.count(pos) > 0) {
            return false;
        }
        visited[pos] += 1;

        countIslands(grid, visited, row + 1, col);
        countIslands(grid, visited, row - 1, col);
        countIslands(grid, visited, row, col + 1);
        countIslands(grid, visited, row, col - 1);
        return true;
    }

    int numIslands(std::vector<std::vector<char>>& grid) {
        std::unordered_map<std::string, int> visited;
        int count = 0;
        for (int i = 0; i < grid.size(); i += 1) {
            for (int j = 0; j < grid[0].size(); j += 1) {
                if (countIslands(grid, visited, i, j)) {
                    count += 1;
                }
            }
        }
        return count;
    }
};
