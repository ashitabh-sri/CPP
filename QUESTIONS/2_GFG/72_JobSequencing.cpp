// https://www.geeksforgeeks.org/problems/job-sequencing-problem-1587115620/1

class Solution
{
    // DSU
    int find(int x, vector<int> &parent)
    {
        if (parent[x] == x)
        {
            return x;
        }

        return parent[x] = find(parent[x], parent); // Path Compression
    }

public:
    vector<int> jobSequencing(vector<int> &deadline, vector<int> &profit)
    {
        int n = deadline.size();
        vector<pair<int, int>> jobs;
        for (int i = 0; i < n; i++)
        {
            jobs.push_back({profit[i], deadline[i]});
        }
        sort(jobs.rbegin(), jobs.rend()); // descending order as per profit

        int maxD = min(n, *max_element(deadline.begin(), deadline.end()));
        vector<int> parent(maxD + 1);
        for (int i = 0; i <= maxD; i++)
        {
            parent[i] = i; // initial values
        }

        int cnt = 0;
        int prf = 0;
        for (auto &[p, d] : jobs)
        {
            int slot = find(min(d, maxD), parent);

            if (slot > 0)
            {
                cnt++;
                prf += p;
                parent[slot] = find(slot - 1, parent);
            }
        }

        return {cnt, prf};
    }
};

// Greedy + DSU
// TC = O(nlogn), Constant time for Union Find
// SC = O(n)