class Solution
{
    // int solveDP(vector<int>& nums){
    //     int n = nums.size();
    //     vector<int> cur(n +1, 0);
    //     vector<int> nxt(n +1, 0);

    //     for(int i = n - 1; i >= 0; i--){
    //         for(int prv = i - 1; prv >= -1; prv--){
    //             int inc = 0;
    //             if(prv == -1 || nums[i] > nums[prv]){
    //                 inc = 1 + nxt[i + 1];
    //             }
    //             int exc = nxt[prv + 1];

    //             cur[prv + 1] = max(inc, exc);
    //         }
    //         nxt = cur;
    //     }

    //     return cur[0];
    // }
public:
    int lengthOfLIS(vector<int> &nums)
    {
        // return solveDP(nums);
        vector<int> ans;
        ans.push_back(nums[0]);

        for (int i = 1; i < (int)nums.size(); i++)
        {
            if (ans.back() < nums[i])
            {
                ans.push_back(nums[i]);
            }
            else if (ans.back() > nums[i])
            {
                // right index for nums[i] to replace in ans
                int idx = lower_bound(ans.begin(), ans.end(), nums[i]) - ans.begin();
                ans[idx] = nums[i];
            }
        }

        return (int)ans.size();
    }
};

// Greedy + Binary Search / DP
// TC = O(nlogn)
// SC = O(n)