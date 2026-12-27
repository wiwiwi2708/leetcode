class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int s = nums[0];
        set<int> seen= {nums[0]};
        bool x = 1;
        for(int i = 1; i < nums.size(); i++){
            if(x && nums[i]==nums[i-1]+1) {
                s+=nums[i];
            }
            else{
                x = 0;
            }
            seen.insert(nums[i]);
        }
        while(seen.count(s)){
            s++;
        }
        return s;
    }
};