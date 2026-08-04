/*
Approach:
- Sort both the greed array and the cookie size array.
- Use two pointers: one for the current child and one for the current cookie.
- If the current cookie can satisfy the current child, assign it and move to the next child.
- Always move to the next cookie because a cookie can be used only once.
- Matching the smallest possible cookie with the least greedy child maximizes the number of satisfied children.

Brute Force:
- For every child, traverse all available cookies and find a cookie that can satisfy the child.
- Mark the used cookie so that it cannot be assigned again.

Time Complexity: O(n log n + m log m)
Space Complexity: O(1)
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {

        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        int i = 0; // child
        int j = 0; // cookie

        while (i < g.size() && j < s.size()) {

            // Current cookie satisfies current child
            if (s[j] >= g[i]) {
                i++;
            }

            // Move to the next cookie
            j++;
        }

        return i;
    }
};

int main(){

    int n, m;
    cin >> n >> m;

    vector<int> g(n);
    vector<int> s(m);

    for(int i = 0; i < n; i++){
        cin >> g[i];
    }

    for(int i = 0; i < m; i++){
        cin >> s[i];
    }

    Solution sol;

    int ans = sol.findContentChildren(g, s);

    cout << ans << endl;

    return 0;
}