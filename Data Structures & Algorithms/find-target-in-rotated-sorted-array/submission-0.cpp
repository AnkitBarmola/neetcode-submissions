class Solution {
public:
    int search(vector<int>& nums, int target) {

        int left = 0;
        int right = nums.size() - 1;

        // Step 1: Find rotation index
        while(left < right) {

            int mid = left + (right - left) / 2;

            if(nums[mid] > nums[right]) {
                left = mid + 1;
            }
            else {
                right = mid;
            }
        }

        int deflection = left;

        // Step 2: Select the correct sorted half
        int l, r;

        if(deflection == 0) {
            l = 0;
            r = nums.size() - 1;
        }
        else if(target >= nums[0]) {
            l = 0;
            r = deflection - 1;
        }
        else {
            l = deflection;
            r = nums.size() - 1;
        }

        // Step 3: Normal binary search
        while(l <= r) {

            int mid = l + (r - l) / 2;

            if(nums[mid] == target) {
                return mid;
            }
            else if(nums[mid] < target) {
                l = mid + 1;
            }
            else {
                r = mid - 1;
            }
        }

        return -1;
    }
};
