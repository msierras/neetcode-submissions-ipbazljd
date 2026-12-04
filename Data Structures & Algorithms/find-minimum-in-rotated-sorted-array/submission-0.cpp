class Solution {
public:
    int findMin(vector<int> &nums) {
        int res = nums[0];
        int l = 0;
        int r = nums.size() - 1;

        while (l <= r) {
            // Current window is not rotated, so nums[l] will contain the minimum value
            if (nums[l] < nums[r]) {
                res = min(res, nums[l]);
                break;
            }


            int m = l + (r - l) / 2;
            res = min(res, nums[m]);

            // Minimum will be on the right side
            if (nums[m] >= nums[l]) {
                l = m + 1;
            } 
            else {  // Minimum will be on the left side
                r = m - 1;
            }
        }
        return res;
    }
};