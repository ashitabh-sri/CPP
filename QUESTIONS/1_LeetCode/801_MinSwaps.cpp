class Solution
{
    // int solveMem(int i, bool swp, vector<int>& nums1, vector<int>& nums2, vector<vector<int>> &dp){
    //     // Base Case
    //     if(i == nums1.size()){
    //         return 0;
    //     }
    //     // Already Calculated
    //     if(dp[i][swp] != -1){
    //         return dp[i][swp];
    //     }
    //     int prv1 = nums1[i - 1];
    //     int prv2 = nums2[i - 1];
    //     if(swp){
    //         swap(prv1, prv2);
    //     }
    //     int ans = 1e6;
    //     if(nums1[i] > prv1 && nums2[i] > prv2) // no swap
    //     {
    //         ans = solveMem(i + 1, 0, nums1, nums2, dp);
    //     }
    //     if(nums1[i] > prv2 && nums2[i] > prv1) // done swap
    //     {
    //         ans = min(ans, 1 + solveMem(i + 1, 1, nums1, nums2, dp));
    //     }
    //     return dp[i][swp] = ans;
    // }
    // int solveTab(vector<int>& nums1, vector<int>& nums2){
    // int n = nums1.size();
    // vector<vector<int>> dp(n + 1, vector<int>(2, 0));

    // for(int i = n-1; i >= 1; i--){
    //     for(int swp = 1; swp >= 0; swp--){
    //         int prv1 = nums1[i - 1];
    //         int prv2 = nums2[i - 1];
    //         if(swp){
    //             swap(prv1, prv2);
    //         }

    //         int ans = 1e6;
    //         if(nums1[i] > prv1 && nums2[i] > prv2) // no swap
    //         {
    //             ans = dp[i + 1][0];
    //         }
    //         if(nums1[i] > prv2 && nums2[i] > prv1) // done swap
    //         {
    //             ans = min(ans, 1 + dp[i + 1][1]);
    //         }

    //         dp[i][swp] = ans;
    //     }
    // }

    // return min(dp[1][0], 1 + dp[1][1]);
    // }
public:
    int minSwap(vector<int> &nums1, vector<int> &nums2)
    {
        int n = nums1.size();
        // vector<vector<int>> dp(n + 1, vector<int>(2, -1));
        // return min(solveMem(1, 0, nums1, nums2, dp), 1 + solveMem(1, 1, nums1, nums2, dp)); // handles first index
        // return solveTab(nums1, nums2);

        // vector<vector<int>> dp(n + 1, vector<int>(2, 0));
        // int Nxtswp = 0;
        // int Nxtnoswp = 0;

        // for(int i = n-1; i >= 1; i--){
        //     int swp, noswp;
        //     for(int swapped = 1; swapped >= 0; swapped--){
        //         int prv1 = nums1[i - 1];
        //         int prv2 = nums2[i - 1];
        //         if(swapped){
        //             swap(prv1, prv2);
        //         }

        //         int ans = 1e6;
        //         if(nums1[i] > prv1 && nums2[i] > prv2) // no swap
        //         {
        //             ans = Nxtnoswp;
        //         }
        //         if(nums1[i] > prv2 && nums2[i] > prv1) // done swap
        //         {
        //             ans = min(ans, 1 + Nxtswp);
        //         }

        //         if(swapped){
        //             swp = ans;
        //         }
        //         else {
        //             noswp = ans;
        //         }
        //     }
        //     Nxtswp = swp;
        //     Nxtnoswp = noswp;
        // }

        // return min(Nxtnoswp, 1 + Nxtswp);

        int swp = 1, noswp = 0;

        for (int i = 1; i < n; i++)
        {
            int new_swp = n, new_noswp = n;

            if (nums1[i] > nums1[i - 1] && nums2[i] > nums2[i - 1])
            {
                new_noswp = min(noswp, new_noswp);
                new_swp = min(swp + 1, new_swp);
            }
            if (nums1[i] > nums2[i - 1] && nums2[i] > nums1[i - 1])
            {
                new_noswp = min(swp, new_noswp);
                new_swp = min(noswp + 1, new_swp);
            }

            swp = new_swp;
            noswp = new_noswp;
        }

        return min(swp, noswp);
    }
};

// DP - Space Optimized
// TC = O(n)
// SC = O(1)