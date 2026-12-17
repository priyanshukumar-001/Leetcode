class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size(), ans = 2;
        // length of the longest arithmetic subarray ending at i / starting at i
        vector<int> left(n, 2), right(n, 2);
        left[0] = 1, right[n-1] = 1;
        // longest arithmetic subarray ending at i
        for(int i=2 ; i<n ; ++i){
            int diff = nums[i] - nums[i-1];
            if(diff == (nums[i-1] - nums[i-2])){
                left[i] = left[i-1] + 1;
                ans = max(left[i], ans);
            }
        }
        // longest arithmetic subarray starting at i
        for(int i=n-3 ; i>=0 ; --i){
            int diff = nums[i+1] - nums[i];
            if(diff == (nums[i+2] - nums[i+1])){
                right[i] = right[i+1] + 1;
                ans = max(right[i], ans);
            }
        }
       
         
        // modify the leftmost element
        ans = max(ans, right[1] + 1);
        // modify the rightmost element
        ans = max(ans, left[n-2] + 1);
        // try modifying each middle element
        for(int i=1; i<(n-1) ; ++i){
            int sum = nums[i-1] + nums[i+1], diff, l = i-1, r = i+1, len;
            // extend from only one side
            ans = max(ans, right[r] + 1);
            ans = max(ans, left[l] + 1);

            if(sum % 2) continue;
            diff = (sum >> 1) - nums[l];
            // try to extend from both side
            len = 3;
            if(l > 0 && ((nums[l] - nums[l-1]) == diff)){
                len += left[l];
                --len;
            }
            if(r < (n-1) && ((nums[r+1] - nums[r]) == diff)){
                len += right[r];
                --len;
            }
            ans = max(ans, len);
        }
        return ans;
    }
};