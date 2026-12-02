class Solution {
public:
    int countIsland(std::vector<std::vector<int>>& grid, std::unordered_map<std::string, int>& visited, int row, int col) {
        bool rowInbounds = 0 <= row && row < grid.size();
        bool colInbounds = 0 <= col && col < grid[0].size();

        if (!rowInbounds || !colInbounds) {
            return 0;
        }

        if (grid[row][col] == 0) {
            return 0;
        }

        std::string pos = std::to_string(row) + "," + std::to_string(col);
        if (visited.count(pos) > 0) {
            return 0;
        }
        visited[pos] += 1;

        return 1 + countIsland(grid, visited, row + 1, col) + countIsland(grid, visited, row - 1, col)
                + countIsland(grid, visited, row, col + 1) + countIsland(grid, visited, row, col - 1);
    }

    int maxAreaOfIsland(std::vector<std::vector<int>>& grid) {
        std::unordered_map<std::string, int> visited;
        int maxArea = 0;

        for (int i = 0; i < grid.size(); i += 1) {
            for (int j = 0; j < grid[0].size(); j += 1) {
                maxArea = std::max(maxArea, countIsland(grid, visited, i, j));
            }
        }
        return maxArea;
    }
};
