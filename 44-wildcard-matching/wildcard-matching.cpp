class Solution {
public:
    // bool solveUsingRec(string& s, string& p, int i, int j){
    //     if(i==s.size() && j==p.size()) return true;

    //     if(i == s.size() && j<p.size()){
    //         while(j<p.size()){
    //             if(p[j] != '*') return false;
    //         }
    //         return true;
    //     }

    //     if(s[i] == p[j] || p[j] == '?'){
    //         return solveUsingRec(s, p, i+1, j+1);
    //     }

    //     if(p[j] == '*'){
    //         bool first = solveUsingRec(s, p, i+1, j+1);
    //         bool second = solveUsingRec(s, p, i+1, j);
    //         return true;
    //     }

    //     return false;
    // }

    bool solveUsingMem(string& s, string& p, int i, int j, vector<vector<int>>& dp){
        if(i==s.size() && j==p.size()) return true;

        if(i == s.size() && j<p.size()){
            while(j<p.size()){
                if(p[j++] != '*') return false;
            }
            return true;
        }

        if(dp[i][j] != -1) return dp[i][j];

        bool ans = false;
        if(s[i] == p[j] || p[j] == '?'){
            ans = solveUsingMem(s, p, i+1, j+1, dp);
        }
        else if(p[j] == '*'){
            bool first = solveUsingMem(s, p, i, j+1, dp);
            bool second = solveUsingMem(s, p, i+1, j, dp);
            ans = first || second;
        }

        return dp[i][j] = ans;
    }

    bool isMatch(string s, string p) {
        // return solveUsingRec(s, p, 0, 0);

        vector<vector<int>> dp(s.size()+1, vector<int>(p.size()+1, -1));
        return solveUsingMem(s, p, 0, 0, dp);
    }
};