/*
In The Name Of Allah

From Dust I Have Come I Will be Dust

From: Fuking University London

Author: AXE 
*/

#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define int long long
#define yes cout << "YES" << nl;
#define no cout << "NO" << nl;
#define vi vector<int>
#define ip(x) for(auto &it : x) cin >> it
#define all(x) x.begin(),x.end()



/*
Function are here
*/
/*
    Longest Palindromic Subsequence (LPS)

    Idea:
        LPS(s) = LCS(s, reverse(s))

    Time Complexity : O(n^2)
    Space Complexity: O(n^2)
*/

string longestPalindromicSubsequence(const string &s)
{
    int n = s.size();

    string rev = s;
    reverse(rev.begin(), rev.end());

    // dp[i][j] = LCS length of
    // s[0 ... i-1] and rev[0 ... j-1]
    vector<vector<int>> dp(
        n + 1,
        vector<int>(n + 1, 0)
    );

    // Build LCS DP table
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            if(s[i - 1] == rev[j - 1])
            {
                dp[i][j] = 1 + dp[i - 1][j - 1];
            }
            else
            {
                dp[i][j] = max(
                    dp[i - 1][j],
                    dp[i][j - 1]
                );
            }
        }
    }

    // Reconstruct LPS
    string lps;

    int i = n;
    int j = n;

    while(i > 0 && j > 0)
    {
        if(s[i - 1] == rev[j - 1])
        {
            lps += s[i - 1];

            i--;
            j--;
        }
        else if(dp[i - 1][j] >= dp[i][j - 1])
        {
            i--;
        }
        else
        {
            j--;
        }
    }

    reverse(lps.begin(), lps.end());

    return lps;
}

void solve() {

    // Code Here
 
    string s;
    cin >> s;

    string lps = longestPalindromicSubsequence(s);

    cout << "Longest Palindromic Subsequence: "
         << lps << '\n';

    cout << "Length: "
         << lps.size() << '\n';

    
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc = 1;
    cin >> tc;
    while(tc--){
        solve();
    }
}

/**
░█████╗░░░░░░░░░░░░░░░
██╔══██╗░░██╗░░░░██╗░░
██║░░╚═╝██████╗██████╗
██║░░██╗╚═██╔═╝╚═██╔═╝
╚█████╔╝░░╚═╝░░░░╚═╝░░
░╚════╝░░░░░░░░░░░░░░░
**/