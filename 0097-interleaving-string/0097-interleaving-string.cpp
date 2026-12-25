// class Solution {
// public:
//     bool solve(int n, int m, string s1, string s2, string s3) {
//         if (n == 0 || m == 0) return false;

//         vector<string> t1, t2;

//         int a = s1.size() / n;
//         int b = s2.size() / m;

//         if (a == 0 || b == 0) return false;

//         for (int i = 0; i < s1.size(); i += a) {
//             t1.push_back(s1.substr(i, a));
//         }

//         for (int i = 0; i < s2.size(); i += b) {
//             t2.push_back(s2.substr(i, b));
//         }

//         string c1 = "", c2 = "";

//         int i = 0, j = 0, cnt = 0;

//         while (i < t1.size() && j < t2.size()) {
//             if (cnt % 2 == 0) {
//                 c1 += t1[i++];
//             } else {
//                 c1 += t2[j++];
//             }
//             cnt++;
//         }

//         while (i < t1.size()) c1 += t1[i++];
//         while (j < t2.size()) c1 += t2[j++];

//         i = 0, j = 0, cnt = 0;

//         while (i < t1.size() && j < t2.size()) {
//             if (cnt % 2 == 0) {
//                 c2 += t2[j++];
//             } else {
//                 c2 += t1[i++];
//             }
//             cnt++;
//         }

//         while (i < t1.size()) c2 += t1[i++];
//         while (j < t2.size()) c2 += t2[j++];

//         return (c1 == s3 || c2 == s3);
//     }

//     bool isInterleave(string s1, string s2, string s3) {
//         int n = s1.size();
//         int m = s2.size();

//         if (n + m != s3.size()) return false;

//         for (int i = 1; i <= n; i++) {
//             bool x = false;

//             if (i - 1 > 0)
//                 x = solve(i, i - 1, s1, s2, s3);

//             bool y = solve(i, i, s1, s2, s3);
//             bool z = solve(i, i + 1, s1, s2, s3);

//             if (x || y || z) return true;
//         }

//         return false;
//     }
// };

// class Solution {
// public:
//     bool isInterleave(string s1, string s2, string s3) {
//         int n = s1.size(), m = s2.size();
//         if (n + m != s3.size()) return false;
//         if (n < m) {
//             swap(s1, s2);
//             swap(n, m);
//         }

//         vector<bool> dp(m + 1, false);
//         dp[0] = true;

//         for (int j = 1; j <= m; ++j) {
//             dp[j] = dp[j - 1] && (s2[j - 1] == s3[j - 1]);
//         }

//         for (int i = 1; i <= n; ++i) {
//             dp[0] = dp[0] && (s1[i - 1] == s3[i - 1]);
//             for (int j = 1; j <= m; ++j) {
//                 dp[j] = (dp[j] && s1[i - 1] == s3[i + j - 1]) ||
//                         (dp[j - 1] && s2[j - 1] == s3[i + j - 1]);
//             }
//         }

//         return dp[m];
//     }
// };

class Solution {
public:

    int dp[101][101];

    bool solve(int i, int j, string &s1, string &s2, string &s3){
        int n = s1.size();
        int m = s2.size();

        if (i == n && j == m) {
            return true;
        }
        if (dp[i][j] != -1) {
            return dp[i][j];
        }

        int k = i + j;

        bool take1 = false;
        bool take2 = false;
        if (i < n && s1[i] == s3[k]) {
            take1 = solve(i + 1, j, s1, s2, s3);
        }
        if (j < m && s2[j] == s3[k]) {
            take2 = solve(i, j + 1, s1, s2, s3);
        }

        return dp[i][j] = (take1 || take2);
    }

    bool isInterleave(string s1, string s2, string s3) {

        int n = s1.size();
        int m = s2.size();

        if (n + m != s3.size()) return false;

        memset(dp, -1, sizeof(dp));

        return solve(0, 0, s1, s2, s3);
    }
};