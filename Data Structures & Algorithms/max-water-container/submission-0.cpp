class Solution {
public:
    int maxArea(std::vector<int>& heights) {
        int max = 0;
        int area = 0;

        int left = 0;
        int right = heights.size() - 1;
        
        while (left < right) {
            int area = std::min(heights[left], heights[right]) * (right - left);
            max = std::max(max, area);

            if (heights[left] < heights[right]) {
                left += 1;
            } else {
                right -= 1;
            }
        }
        return max;
    }
};
