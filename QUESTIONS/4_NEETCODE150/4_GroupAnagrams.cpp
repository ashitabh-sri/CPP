class Solution
{
public:
    vector<vector<string>> groupAnagrams(vector<string> &strs)
    {
        // Hash Map + Sorting
        // TC = O(m * nlogn) average
        // SC = O(m) excluding output
        unordered_map<string, vector<string>> anag;
        for (string &S : strs)
        { // normal string
            string Q = S;
            sort(Q.begin(), Q.end()); // sorted version of string
            anag[Q].push_back(S);
        }

        vector<vector<string>> res;
        for (auto &[Q, S] : anag)
        {
            res.push_back(S);
        }

        return res;

        // Hash Map + Frequency Counting
        // TC = O(m * n) average
        // SC = O(m) excluding output
        // unordered_map<string, vector<string>> anag; // key can't be vector<int>
        // for(string &S : strs){
        //     vector<int> F(26, 0); // frequency array
        //     for(char c : S){
        //         F[c - 'a']++;
        //     }
        //     string f = "";
        //     for(int a : F){
        //         f += to_string(a) + '#'; // encoding into string for key
        //     }

        //     anag[f].push_back(S);
        // }
        // vector<vector<string>> res;
        // for(auto &[key, group] : anag){
        //     res.push_back(group);
        // }
        // return res;
    }
};