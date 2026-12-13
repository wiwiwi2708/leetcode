class Solution {
public:
    void sortColors(vector<int>& nums) {
        int o = 0, l = 0, t = 0;
        for (int i : nums) {
            o += (i == 0);
            l += (i == 1);
            t += (i == 2);
        }
        for (int i = 0; i < o; i++) {
            nums[i] = 0;
        }
        for (int i = o; i < o + l; i++) {
            nums[i] = 1;
        }
        for (int i = o + l; i < o + l + t; i++) {
            nums[i] = 2;
        }
    }
};