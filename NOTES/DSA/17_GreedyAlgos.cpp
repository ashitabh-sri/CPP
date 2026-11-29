// Greedy : Make the best local choice → Commit to it → Move forward
// Greedy works when local optimal choices lead to a global optimum.

// Basic Template
void solve(state)
{
    // Initialize answer / current state

    while (choices remain)
    {
        // Find the best local choice
        choice = bestChoice();

        // Check validity
        if (valid(choice))
        {
            // Select / Commit
            make(choice);

            // Update state
            updateState();
        }
    }

    // Return answer
}

// Complexity :
// TC = Usually O(n) or O(nlogn), depending on sorting / data structures
// SC = Usually O(1) auxiliary space, excluding input/output

// Common Greedy Problems :
// Assign Cookies
// Lemonade Change
// Jump Game
// Gas Station
// Best Time to Buy and Sell Stock II
// N Meetings in One Room
// Activity Selection
// Job Sequencing
// Fractional Knapsack
// Minimum Platforms
// Non-overlapping Intervals
// Merge Intervals