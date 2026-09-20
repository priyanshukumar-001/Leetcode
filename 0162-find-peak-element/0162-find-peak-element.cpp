class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int left = 0, right = nums.size() - 1;
        while (left < right) {
            int mid = left + (right - left) / 2;
            if (nums[mid] < nums[mid + 1]) {
                left = mid + 1;  // peak right side me hai
            } else {
                right = mid;     // peak left side me hai
            }
        }
        return left; // ya right, dono same honge
    }
};
