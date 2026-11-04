class Solution
{
    int n, m;
    // int solveMem(int i, int j, string& s, string& p, vector<vector<int>>& dp){
    //     // Base Cases
    //     if(i == n){
    //         for(int k = j; k < m; k++){
    //             if(p[k] != '*'){
    //                 return false;
    //             }
    //         }
    //         return true;
    //     }
    //     if(j == m){
    //         return i == n;
    //     }
    //     // Already Calculated
    //     if(dp[i][j] != -1){
    //         return dp[i][j];
    //     }
    //     bool ans = false;
    //     if(s[i] == p[j] || p[j] == '?'){
    //         ans = solveMem(i + 1, j + 1, s, p, dp);
    //     }
    //     else if(p[j] == '*'){
    //         bool use = solveMem(i+1, j, s, p, dp);
    //         bool skip = solveMem(i, j + 1, s, p, dp);
    //         ans = use || skip;
    //     }
    //     return dp[i][j] = ans;
    // }
    // int solveTab(string& s, string& p){
    //     vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
    //     // Base Cases
    //     for(int j = m - 1; j >= 0; j--){
    //         if(p[j] == '*'){
    //             dp[n][j] = 1;
    //         }
    //         else {
    //             break;
    //         }
    //     }
    //     dp[n][m] = 1;
    //     for(int i = n-1; i >= 0; i--){
    //         for(int j = m-1; j >= 0; j--){
    //             if(s[i] == p[j] || p[j] == '?'){
    //                 dp[i][j] = dp[i + 1][j + 1];
    //             }
    //             else if(p[j] == '*'){
    //                 bool use = dp[i + 1][j];
    //                 bool skip = dp[i][j + 1];
    //                 dp[i][j] = use || skip;
    //             }
    //         }
    //     }
    //     return dp[0][0];
    // }
public:
    bool isMatch(string s, string p)
    {
        n = s.size();
        m = p.size();
        // vector<vector<int>> dp(n, vector<int>(m, -1));
        // return solveMem(0, 0, s, p, dp);
        // return solveTab(s, p);
        // vector<int> nxt(m + 1, 0);
        // // Base Cases
        // for(int j = m - 1; j >= 0; j--){
        //     if(p[j] == '*'){
        //         nxt[j] = 1;
        //     }
        //     else {
        //         break;
        //     }
        // }
        // nxt[m] = 1;
        // for(int i = n-1; i >= 0; i--){
        //     vector<int> cur(m + 1, 0);
        //     for(int j = m-1; j >= 0; j--){
        //         if(s[i] == p[j] || p[j] == '?'){
        //             cur[j] = nxt[j + 1];
        //         }
        //         else if(p[j] == '*'){
        //             bool use = nxt[j];
        //             bool skip = cur[j + 1];
        //             cur[j] = use || skip;
        //         }
        //     }
        //     nxt = cur;
        // }
        // return nxt[0];

        int i = 0, j = 0;
        int star = -1; // latest star index in p
        int match = 0; // matching index in s

        while (i < n)
        {
            if (j < m && (s[i] == p[j] || p[j] == '?'))
            {
                i++; // process..
                j++; // ..further
            }
            else if (j < m && p[j] == '*')
            {
                star = j;  // update star index
                match = i; // started matching in s
                j++;       // further, star as empty string
            }
            else if (star != -1)
            {
                j = star + 1;
                match++;
                i = match;
            }
            else
            {
                return false; // star == -1 && s[i] != p[j]
            }
        }
        while (j < m && p[j] == '*')
        {        // if only stars remaining
            j++; // process further
        }

        return j == m;
    }
};

// DP - Space Optimized / Greedy + Backtracking
// TC = O(nm)
// SC = O(1)