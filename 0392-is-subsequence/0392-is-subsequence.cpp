// class Solution {
// public:
//     bool isSubsequence(string s, string t) {
//         int i = 0, j = 0;

//         while (i < s.size() && j < t.size()) {
//             if (s[i] == t[j]) {
//                 i++;
//             }
//             j++;
//         }

//         return i == s.size();
//     }
// };
class Solution {
public:
    bool isSubsequence(string s, string t) {
        int m = s.size();
        int n = t.size();

        vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));

        for (int i = 1; i <= m; i++) {
            for (int j = 1; j <= n; j++) {

                if (s[i - 1] == t[j - 1]) {
                    dp[i][j] = 1 + dp[i - 1][j - 1];
                }
                else {
                    dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
                }
            }
        }

        return dp[m][n] == m;
    }
};