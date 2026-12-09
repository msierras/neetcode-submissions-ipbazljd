class Solution {
public:
    int search(std::vector<int>& nums, int target) {
        int l = 0, r = nums.size() - 1;

        while (l <= r) {
            int mid = (l + r) / 2;
            if (target == nums[mid]) {
                return mid;
            }

            if (nums[l] <= nums[mid]) { // In left sorted
                if (target > nums[mid] || target < nums[l]) {   // If target is greater than nums[mid] then don't even need to check nums[l]. If target < nums[l] then the target   DNE in current sub-array.
                    l = mid + 1;
                } else {
                    r = mid - 1;
                }
            } else {    // In right sorted
                if (target < nums[mid] || target > nums[r]) {   // If target is less than nums[mid] then don't even need to check nums[r]. If target > nums[r] then the target DNE in current sub-array.
                    r = mid - 1;
                } else {
                    l = mid + 1;
                }
            }
        }
        return -1;
    }
};