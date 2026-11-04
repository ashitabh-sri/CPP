class Solution
{
public:
    int minCostClimbingStairs(vector<int> &cost)
    {
        int n = cost.size(); // top

        int str0 = cost[0]; // first step cost
        int str1 = cost[1]; // second step cost

        for (int i = 2; i < n; i++)
        {
            int cstr = cost[i] + min(str0, str1); // current stair cost =  min cost stair of previous 2
            str0 = str1;                          // update 2 steps-back stair
            str1 = cstr;                          // update 1 step-back stair
        }

        return min(str0, str1); // min of last two stairs
    }
};

// DP - Space Optimization
// TC = O(n)
// SC = O(1)