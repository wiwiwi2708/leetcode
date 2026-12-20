class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0LL;
        
        for (int i = 0; i < n; i++) {
            int pref_min = nums[i];
            int pref_max = nums[i];
            for (int j = i; j < n; j++) {
                pref_min = min(pref_min, nums[j]);
                pref_max = max(pref_max, nums[j]);
                ans += (pref_max - pref_min);
            }
        }

        return ans;
    }
};