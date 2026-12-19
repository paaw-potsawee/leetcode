// https://leetcode.com/problems/find-pivot-index/description/
class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
        }
        int pre = 0;
    for (int i = 0; i < nums.size(); i++) {
            int post = sum - pre - nums[i];
            if (post == pre) return i;
            pre = pre + nums[i];
        }
        return -1;
    }
};
