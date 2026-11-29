// https://www.geeksforgeeks.org/problems/check-if-it-is-possible-to-survive-on-island4922/1

class Solution {
  public:
    int minimumDays(int S, int N, int M) {
        // Edge Cases
        if(N < M){ // Day's : Max buy limit < Daily Need
            return -1; // not possible to survive
        }
        if(S >= 7 && 6*N < 7*M){ // Can't survive on Sunday
            return -1; // not possible to survive
        }
        
        
        int Sun = S/7; // store is closed
        int canBuy = S - Sun; // days can buy
        
        int food = M*S; // total food to buy
        int days = (food + N - 1) / N; // days needed to buy total food
        
        if(days <= canBuy){
            return days;
        }
        else {
            return -1;
        }
    }
};

// Greedy Algo
// TC = O(1)
// SC = O(1)