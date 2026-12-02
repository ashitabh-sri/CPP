class Solution
{
public:
    vector<int> twoSum(vector<int> &nums, int target)
    {
        unordered_map<int, int> mp;

        for (int i = 0; i < (int)nums.size(); i++)
        {
            int ival = nums[i];
            int jval = target - ival;

            auto it = mp.find(jval); // first = key, second = value
            if (it != mp.end())
            {
                return {it->second, i};
            }

            mp[ival] = i; // key = number, value = index
        }

        return {}; // null vector
    }
};

// Hash Map
// TC = O(n) average
// SC = O(n)