/*
In The Name Of Allah

From Dust I Have Come I Will be Dust

Author: Md. Shariful Islam Sijan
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

void solve() {

    int n;
    cin >> n;

    vector<int> a(n);
    for(int i = 0; i < n; i++)
        cin >> a[i];

    vector<int> dp(n,1), parent(n,-1);

    // time complixity O(n*n) and space complixity O(n)
    // I's apply another optimal solutiontime complixity O(n*log(n)) and space complixity O(n);

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < i; j++)
        {
            if(a[j] < a[i] && dp[j] + 1 > dp[i])
            {
                // parent store the prevoius child
                dp[i] = dp[j] + 1;
                parent[i] = j;
            }
        }
    }

    int len = 0, last = -1;

    for(int i = 0; i < n; i++)
    {
        if(dp[i] > len)
        {
            len = dp[i];
            last = i;
        }
    }

    vector<int> lis;

    while(last != -1)
    {
        lis.push_back(a[last]);
        last = parent[last];
    }

    reverse(lis.begin(), lis.end());

    cout << "Length: " << len << endl;
    cout << "Sequence: ";

    for(int x : lis)
        cout << x << " ";

    cout << endl;

    /*
         
    OPTIMAL SOLUTION FOR PROBLEM SOLVING
    
    */


    // this is the optial solution with binary search 
    // Time complixity O(n) and space complixicity O(n)

    int n;
    cin >> n;

    vector<int> a(n);
    for(int i = 0; i < n; i++)
        cin >> a[i];

    vector<int> tail;
    vector<int> pos(n);
    vector<int> par(n, -1);

    int len = 0, last = -1;

    for(int i = 0; i < n; i++)
    {
        int idx = lower_bound(tail.begin(), tail.end(), a[i]) - tail.begin();

        if(idx == tail.size())
            tail.push_back(a[i]);
        else
            tail[idx] = a[i];

        pos[idx] = i;

        if(idx > 0)
            par[i] = pos[idx-1];

        if(idx + 1 > len)
        {
            len = idx + 1;
            last = i;
        }
    }

    vector<int> lis;

    while(last != -1)
    {
        lis.push_back(a[last]);
        last = par[last];
    }

    reverse(lis.begin(), lis.end());

    cout << "Length: " << len << "\n";
    cout << "Sequence: ";

    for(int x : lis)
        cout << x << " ";

    cout << "\n";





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