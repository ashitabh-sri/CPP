class Solution
{
    // int solveMem(int i, int n, vector<int>& days, vector<int>& costs, vector<int> &dp){
    //     // Base Case
    //     if(i >= n){
    //         return 0;
    //     }
    //     // Already Calculated
    //     if(dp[i] != INT_MAX){
    //         return dp[i];
    //     }
    //     int day = costs[0] + solveMem(i + 1, n, days, costs, dp);
    //     int j = i;
    //     while(j < n && days[j] < days[i] + 7){
    //         j++; // reach to week after index
    //     }
    //     int week = costs[1] + solveMem(j, n, days, costs, dp);
    //     int k = i;
    //     while(k < n && days[k] < days[i] + 30){
    //         k++; // reach to week after index
    //     }
    //     int month = costs[2] + solveMem(k, n, days, costs, dp);
    //     dp[i] = min({day, week, month});
    //     return dp[i];
    // }
    // int solveTab(int n, vector<int>& days, vector<int>& costs){
    //     vector<int> dp(n + 1, INT_MAX);

    //     // Initial Case
    //     dp[n] = 0;

    //     for(int i = n-1; i >=0; i--){
    //         int day = costs[0] + dp[i + 1];

    //         int j = i;
    //         while(j < n && days[j] < days[i] + 7){
    //             j++;
    //         }
    //         int week = costs[1] + dp[j];

    //         int k = i;
    //         while(k < n && days[k] < days[i] + 30){
    //             k++;
    //         }
    //         int month = costs[2] + dp[k];

    //         dp[i] = min({day, week, month});
    //     }

    //     return dp[0];
    // }
public:
    int mincostTickets(vector<int> &days, vector<int> &costs)
    {
        // int n = days.size();
        // // vector<int> dp(n + 1, INT_MAX); // as per constraints
        // // return solveMem(0, n, days, costs, dp);
        // return solveTab(n, days, costs);

        queue<pair<int, int>> week, month;
        int ans = 0;

        for (int d : days)
        {
            while (!week.empty() && week.front().first <= d) // expired pass
            {
                week.pop(); // remove it
            }
            while (!month.empty() && month.front().first <= d) // expired pass
            {
                month.pop(); // remove it
            }

            week.push({d + 7, ans + costs[1]}); // push the current cost
            month.push({d + 30, ans + costs[2]});

            ans = min({ans + costs[0], week.front().second, month.front().second});
        }

        return ans;
    }
};

// DP + Queue
// TC = O(n) ~ O(1), n = size of days ~ 365
// SC = O(1)