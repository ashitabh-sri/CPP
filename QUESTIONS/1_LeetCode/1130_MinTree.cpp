class Solution
{
    // int solveMem(int i, int j, vector<int>& A, vector<vector<int>>& dp, vector<vector<int>>& mxLeaf){
    //     // Base Case
    //     if(i == j){
    //         return 0;
    //     }
    //     // ALready Calculated
    //     if(dp[i][j] != -1){
    //         return dp[i][j];
    //     }
    //     int ans = INT_MAX;
    //     for(int k = i; k < j; k++){
    //         int cur = mxLeaf[i][k] * mxLeaf[k + 1][j]; // current non-leaf node value
    //         int lef = solveMem(i, k, A, dp, mxLeaf); // left subtree non-leaf nodes sum
    //         int rig = solveMem(k + 1, j, A, dp, mxLeaf); // right subtree non-leaf nodes sum
    //         ans = min(ans, cur + lef + rig);
    //     }
    //     return dp[i][j] = ans;
    // }
    // int solveTab(int n, vector<int>& arr, vector<vector<int>>& mxLeaf){
    //     vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));
    //     for(int i = n-1; i >= 0; i--){
    //         for(int j = i + 1; j <= n-1; j++){
    //             int ans = INT_MAX;
    //             for(int k = i; k < j; k++){
    //                 int cur = mxLeaf[i][k] * mxLeaf[k + 1][j];
    //                 int lef = dp[i][k];
    //                 int rig = dp[k + 1][j];
    //                 ans = min(ans, cur + lef + rig);
    //             }
    //             dp[i][j] = ans;
    //         }
    //     }
    //     return dp[0][n-1];
    // }
public:
    int mctFromLeafValues(vector<int> &arr)
    {
        // DP + Interval
        // int n = arr.size();
        // vector<vector<int>> dp(n + 1, vector<int>(n + 1, -1));
        // vector<vector<int>> mxLeaf(n, vector<int>(n, 0));
        // for(int i = 0; i < n; i++){
        //     int mx = arr[i];
        //     for(int j = i; j < n; j++){
        //         mx = max(mx, arr[j]);
        //         mxLeaf[i][j] = mx;
        //     }
        // }
        // return solveMem(0, n-1, arr, dp, mxLeaf);
        // return solveTab(n, arr, mxLeaf);

        stack<int> st;    // strictly Decreasing stack
        st.push(INT_MAX); // dummy

        int ans = 0;

        for (int x : arr)
        {
            while (st.top() <= x)
            {                       // if coming element is equal or greater
                int mid = st.top(); // mid element to combine
                st.pop();           // pop to make right neigbhour the top

                ans += mid * min(x, st.top()); // sum = node * min neighbour
            }

            st.push(x); // push in stack
        }
        // combine any remaining elements
        while (st.size() > 2)
        {
            int mid = st.top();
            st.pop();

            ans += mid * st.top();
        }

        return ans;
    }
};
// Monotonic Stack + Greedy
// TC = O(n)
// SC = O(n)