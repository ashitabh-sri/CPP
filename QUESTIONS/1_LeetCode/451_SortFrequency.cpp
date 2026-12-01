class Solution
{
public:
    string frequencySort(string s)
    {
        // unordered_map<char, int> frq;
        // for(char c : s){
        //     frq[c]++;
        // }
        // vector<string> bucket(s.size() + 1); // as per frequency
        // for(auto &[C, F] : frq){
        //     bucket[F] += string(F, C); // string constructor
        // }
        // string res = "";
        // for(int i = s.size(); i >= 0; i--){
        //     res += bucket[i];
        // }
        // return res;

        vector<pair<char, int>> frq(62, {'-', 0});
        for (char c : s)
        {
            if (c >= 'a' && c <= 'z')
            {
                frq[c - 'a'].first = c;
                frq[c - 'a'].second++;
            }
            else if (c >= 'A' && c <= 'Z')
            {
                frq[c - 'A' + 26].first = c;
                frq[c - 'A' + 26].second++;
            }
            else
            {
                frq[c - '0' + 52].first = c;
                frq[c - '0' + 52].second++;
            }
        }
        sort(frq.begin(), frq.end(), [](auto &a, auto &b)
             { return a.second > b.second; });

        int n = s.length();
        string res = "";
        res.reserve(n);
        for (auto &[C, F] : frq)
        {
            if (F)
            {
                res.append(F, C);
            }
        }

        return res;
    }
};

// Hashing + Bucket Sort OR Fixed Array + Sorting
// TC = O(n)
// SC = O(1), excluding output string