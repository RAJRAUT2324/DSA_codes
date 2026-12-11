
class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int total = nums[0];
        int mini = nums[0];
        int maxi = nums[0];

        int fmax = nums[0];
        int fmin = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            total += nums[i];

            int v1 = nums[i];
            int v2 = maxi + nums[i];
            int v3 = mini + nums[i];

            maxi = max(v1, v2);
            mini = min(v1, v3);

            fmax = max(fmax, maxi);
            fmin = min(fmin, mini);
        }

        // All elements are negative
        if (fmax < 0) return fmax;

        return max(fmax, total - fmin);
    }
};
