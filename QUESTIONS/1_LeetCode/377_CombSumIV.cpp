class Solution
{
    int solveMem(vector<int> &nums, int tar, vector<int> &dp)
    {
        // Base Case
        if (tar == 0)
        {
            return 1;
        }
        // No Answer
        if (tar < 0)
        {
            return 0;
        }
        if (dp[tar] != -1)
        {
            return dp[tar];
        }
        int ans = 0;
        for (int i = 0; i < (int)nums.size(); i++)
        {
            ans += solveMem(nums, tar - nums[i], dp);
        }
        dp[tar] = ans;
        return dp[tar];
    }
    // int solveTab(vector<int> &nums, int tar){
    //     vector<unsigned long long> dp(tar + 1, 0);

    //     dp[0] = 1;

    //     for (int t = 1; t <= tar; t++) {
    //         for (int num : nums) {
    //             if (num <= t) {
    //                 dp[t] += dp[t - num];
    //             }
    //         }
    //     }

    //     return dp[tar];
    // }
public:
    int combinationSum4(vector<int> &nums, int target)
    {
        vector<int> dp(target + 1, -1);
        return solveMem(nums, target, dp);
        // return solveTab(nums, target);
    }
};

// DP - Memoization
// TC = O(N*T), N = size of nums
// SC = O(T), T = target