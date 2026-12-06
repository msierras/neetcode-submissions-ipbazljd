class Solution {
public:
    int search(vector<int>& nums, int target) {
        
        int L = 0;
        int R = nums.size() - 1;

        while(L <= R){

            int mid = (L + R) / 2;

            if( nums[mid] == target ){
                return mid;
            }
            
            // Left half is sorted
            if( nums[L] <= nums[mid] ){
                if( nums[L] <= target && target < nums[mid] ){
                    R = mid - 1;
                }
                else{
                    L = mid + 1;
                }
            }
            // Right half is sorted
            else{
                if( nums[mid] < target && target <= nums[R] ){
                    L = mid + 1;
                }
                else{
                    R = mid - 1;
                }
            }
        }

        return -1;
    }
};