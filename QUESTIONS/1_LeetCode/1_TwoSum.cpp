class Solution
{
public:
    vector<int> twoSum(vector<int> &nums, int target)
    {
        int n = nums.size();

        unordered_map<int, int> mpp;
        for (int i = 0; i < n; i++)
        {
            int jval = target - nums[i];

            auto it = mpp.find(jval);
            if (it != mpp.end())
            {
                return {i, it->second};
            }

            mpp[nums[i]] = i;
        }

        return {};
    }
};

// Hash Map
// TC = O(n) average
// SC = O(n)