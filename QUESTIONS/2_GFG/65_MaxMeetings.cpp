// https://www.geeksforgeeks.org/problems/maximum-meetings-in-one-room/1

class Solution
{
public:
    vector<int> maxMeetings(vector<int> &s, vector<int> &f)
    {
        int n = s.size();
        vector<int> res;

        vector<pair<int, int>> meet(n);
        for (int i = 0; i < n; i++)
        {
            meet[i] = {i, f[i]}; // store index & finish times
        }

        sort(meet.begin(), meet.end(), [](auto &a, auto &b) { // custom sort
            return a.second < b.second;                       // lambda function
        });

        res.push_back(meet[0].first + 1); // store 1st meeting's index
        int end = meet[0].second;         // 1st meeting's end time
        for (int j = 1; j < n; j++)
        {
            int i = meet[j].first; // retrive orignal index
            if (s[i] > end)
            {
                res.push_back(i + 1);
                end = meet[j].second;
            }
        }
        sort(res.begin(), res.end());

        return res;
    }
};

// Greedy Algo
// TC = O(nlogn)
// SC = O(n)