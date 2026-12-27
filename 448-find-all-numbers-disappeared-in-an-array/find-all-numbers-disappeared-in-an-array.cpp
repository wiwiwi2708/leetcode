class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            int m = abs(nums[i]);
            nums[m - 1] = -(abs(nums[m - 1]));
        }
        for (int i = 0; i < n; i++) {
            if (nums[i] < 0)
                nums[i] = 0;
            else
                nums[i] = i + 1;
        }

        nums.erase(remove(nums.begin(), nums.end(), 0), nums.end());
        return nums;
    }
};