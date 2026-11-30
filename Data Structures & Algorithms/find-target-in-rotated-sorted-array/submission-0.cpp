class Solution {
public:
    int findMin(std::vector<int>& nums) {
        int left = 0;
        int right = nums.size() - 1;

        while (left < right) {
            int mid = left + (right - left) / 2;
            if (nums[mid] > nums[right]) {
                left = mid + 1;
            } else if (nums[mid] < nums[right]) {
                right = mid;
            } else {
                break;
            }
        }
        return left;
    }

    int binarySearch(std::vector<int>& nums, int target, int left, int right) {
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (nums[mid] == target) {
                return mid;
            } else if (nums[mid] > target) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }
        return -1;
    }

    int search(std::vector<int>& nums, int target) {
        int startIdx = findMin(nums);
        int searchLeftPart = binarySearch(nums, target, 0, startIdx - 1);
        int searchRightPart = binarySearch(nums, target, startIdx, nums.size() - 1);

        if (searchLeftPart == -1) {
            return searchRightPart;
        } else {
            return searchLeftPart;
        }
    }
};
