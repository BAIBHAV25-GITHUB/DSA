class Solution {
public:
    // int solveUsingRec(vector<int>& stones, int idx, int sum){
    //     if(idx == stones.size()){
    //         if(sum < 0) return INT_MAX;
    //         return sum;
    //     }

    //     int add = solveUsingRec(stones, idx+1, sum+stones[idx]);
    //     int diff = solveUsingRec(stones, idx+1, sum-stones[idx]);
    //     return min(add, diff);
    // }

    int solveUsingMem(vector<int>& stones, int idx, int sum, int totSum, vector<vector<long long>>& dp){
        if(idx == stones.size()){
            if(sum < 0) return INT_MAX;
            return sum;
        }

        if(dp[idx][sum + totSum] != -1) return dp[idx][sum + totSum];

        int add = solveUsingMem(stones, idx+1, sum+stones[idx], totSum, dp);
        int diff = solveUsingMem(stones, idx+1, sum-stones[idx], totSum, dp);
        return dp[idx][sum + totSum] = min(add, diff);
    }

    int lastStoneWeightII(vector<int>& stones) {
        // return solveUsingRec(stones, 0, 0);

        int n = stones.size();
        long long totSum = accumulate(stones.begin(), stones.end(), 0);
        vector<vector<long long>> dp(n+1, vector<long long>(2*totSum + 1, -1));
        return solveUsingMem(stones, 0, 0, totSum, dp);
    }
};