class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int Sum = 0;
        for(int x : nums) Sum += abs(x);

        vector<vector<int>> dp(nums.size(), vector<int>(2 * Sum + 1, -1));

        return solve(nums, target, 0, 0, Sum, dp);
    }

private:
    int solve(vector<int>& nums, int target, int i, int total, int Sum, vector<vector<int>>& dp){
        if(i == nums.size()) return total == target ? 1 : 0;

        int& res = dp[i][total + Sum];
        if(res != -1) return res;

        int add = solve(nums, target, i + 1, total + nums[i], Sum, dp);
        int subtract = solve(nums, target, i + 1, total - nums[i], Sum, dp);

        return res = add + subtract;
    }
};