// https://www.geeksforgeeks.org/problems/activity-selection-1587115620/1

class Solution
{
public:
    int activitySelection(vector<int> &start, vector<int> &finish)
    {
        int n = start.size();
        vector<pair<int, int>> act(n);
        for (int i = 0; i < n; i++)
        {
            act[i] = {finish[i], start[i]};
        }

        sort(act.begin(), act.end()); // sort in descending as per finish time

        int cnt = 1;
        int end = act[0].first; // first activity end time
        for (int i = 1; i < n; i++)
        {
            if (end < act[i].second)
            { // previous end time < current start time
                end = act[i].first;
                cnt++;
            }
        }

        return cnt;
    }
};

// Greedy Algo
// TC = O(nlogn)
// SC = O(n)