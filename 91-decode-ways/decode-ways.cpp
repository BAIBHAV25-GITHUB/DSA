class Solution {
public:
    // int solveUsingRec(string& s, int idx){
    //     if(idx == s.size()) return 1;

    //     if(s[idx] == '0') return 0;

    //     int ans = solveUsingRec(s, idx+1);

    //     if(idx+1 < s.size()){
    //         int n = (s[idx] - '0') * 10 + (s[idx+1] - '0');
    //         if(n >=10 && n <= 26){
    //             ans += solveUsingRec(s, idx+2);
    //         }
    //     }
    //     return ans;
    // }

    int solveUsingMem(string& s, int idx, vector<int>& dp){
        if(idx == s.size()) return 1;
        if(dp[idx] != -1) return dp[idx];

        if(s[idx] == '0') return 0;

        int ans = solveUsingMem(s, idx+1, dp);

        if(idx+1 < s.size()){
            int n = (s[idx] - '0') * 10 + (s[idx+1] - '0');
            if(n >=10 && n <= 26){
                ans += solveUsingMem(s, idx+2, dp);
            }
        }
        return dp[idx] = ans;
    }
    
    int numDecodings(string s) {
        // return solveUsingRec(s, 0);
        
        int n = s.size();
        vector<int> dp(n, -1);
        return solveUsingMem(s, 0, dp);
    }
};