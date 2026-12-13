class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n1 = INT_MAX, n2 = INT_MAX;
        int c1 = 0, c2 = 0;
        for (int n : nums) {
            if (n == n1) {
                c1++;
            } else if (n == n2) {
                c2++;
            } else if (c1 == 0) {
                n1 = n;
                c1++;
            } else if (c2 == 0) {
                n2 = n;
                c2++;
            } else {
                c1--;
                c2--;
            }
        }

        int a1 = 0, a2 = 0;
        for (int i : nums) {
            if (i == n1)
                a1++;
            if (i == n2)
                a2++;
        }
        vector<int> ans;
        if (a1 > nums.size() / 3)
            ans.push_back(n1);
        if (a2 > nums.size() / 3)
            ans.push_back(n2);

        return ans;
    }
};