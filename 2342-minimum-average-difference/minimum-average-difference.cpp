class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> r_sum(n, 0);
        for (int i = n - 2; i >= 0; i--) {
            r_sum[i] = nums[i + 1] + r_sum[i + 1];
        }

        long long min_diff = LLONG_MAX;
        int min_idx = 0;
        long long lef_sum = 0;

        for (int i = 0; i < n; i++) {
            lef_sum += nums[i];
            
            long long left_avg = lef_sum / (i + 1);
            long long right_avg = (i == n - 1) ? 0 : r_sum[i] / (n - i - 1);
            
            long long avg = abs(left_avg - right_avg);
            if (avg < min_diff) {
                min_diff = avg;
                min_idx = i;
            }
        }

        return min_idx;
    }
};
