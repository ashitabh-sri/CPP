class Solution
{
    // bool solveMem(int i, vector<int>& nums, int n, int tar, vector<vector<int>>& dp){
    //     // Base Cases
    //     if(tar == 0){
    //         return true;
    //     }
    //     if(i >= n || tar < 0){
    //         return false;
    //     }
    //     // Already Calculated
    //     if(dp[i][tar] != -1){
    //         return dp[i][tar];
    //     }
    //     bool inc = solveMem(i + 1, nums, n, tar - nums[i], dp); // include current num
    //     bool exc = solveMem(i + 1, nums, n, tar, dp); // exclude current num
    //     return dp[i][tar] = inc || exc;
    // }
    // bool solveTab(vector<int>& nums, int n, int tar){
    //     vector<vector<bool>> dp(n + 1, vector<bool>(tar + 1, false));
    //     // Initial Cases
    //     for(int i = 0; i <= n; i++){
    //         dp[i][0] = true;
    //     }
    //     for(int i = n - 1; i >= 0; i--){
    //         for(int t = 1; t <= tar; t++){
    //             bool inc = false;
    //             if(t - nums[i] >= 0){
    //                 inc = dp[i + 1][t - nums[i]];
    //             }
    //             bool exc = dp[i + 1][t];

    //             dp[i][t] = inc || exc;
    //         }
    //     }
    //     return dp[0][tar];
    // }
public:
    bool canPartition(vector<int> &nums)
    {
        int n = nums.size();
        int sum = 0; // total sum of all elements
        for (int a : nums)
        {
            sum += a;
        }
        // Edge Case
        if (sum & 1)
        {
            return false; // can't make subset sum for odd/2
        }
        int tar = sum / 2;

        // vector<vector<int>> dp(n + 1, vector<int>(tar + 1, -1));
        // return solveMem(0, nums, n, tar, dp);
        // return solveTab(nums, n, tar);

        vector<bool> dp(tar + 1, false);

        // Initial Case
        dp[0] = true;

        for (int i = 0; i < n; i++)
        {
            for (int t = tar; t >= nums[i]; t--)
            {
                dp[t] = dp[t] || dp[t - nums[i]]; // Include OR Exclude
            }
        }

        return dp[tar];
    }
};

// DP - Space Optimized
// TC = O(n * tar)
// SC = O(tar)