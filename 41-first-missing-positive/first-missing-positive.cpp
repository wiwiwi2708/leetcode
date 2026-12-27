class Solution {
public:
    void func(int i, vector<int>& nums) {
        if(i>nums.size() || i<=0) return;
        else {
            int temp = nums[i-1];
            nums[i-1]=0;
            func(temp, nums); 
        }
    }
    int firstMissingPositive(vector<int>& nums) {
        nums.erase(remove(nums.begin(), nums.end(), 0), nums.end());
        for (int i : nums) {
            func(i, nums);
        }
        
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != 0)
                return i + 1;
        }
        return nums.size() + 1;
    }
};