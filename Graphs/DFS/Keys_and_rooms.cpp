/*
Approach:
- Start DFS from room 0 since it is initially unlocked.
- Mark the current room as visited.
- For every key in the current room, recursively visit the corresponding room if it has not been visited yet.
- After DFS completes, check whether every room has been visited.
- If all rooms are visited, return true; otherwise, return false.

Brute Force:
- Repeatedly scan all reachable rooms and collect new keys until no more rooms can be visited.
- Finally, check if every room was reached.

Time Complexity: O(N + E)
Space Complexity: O(N)

Where:
- N = Number of rooms
- E = Total number of keys across all rooms
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {

        vector<bool> vis(rooms.size(), false);

        dfs(0, vis, rooms);

        for (int i = 0; i < rooms.size(); i++) {
            if (!vis[i]) return false;
        }

        return true;
    }

    void dfs(int u, vector<bool>& vis, vector<vector<int>>& rooms) {

        vis[u] = true;

        for (int v : rooms[u]) {
            if (!vis[v]) {
                dfs(v, vis, rooms);
            }
        }
    }
};

int main() {

    int n;
    cin >> n;

    vector<vector<int>> rooms(n);

    for (int i = 0; i < n; i++) {
        int k;
        cin >> k;

        rooms[i].resize(k);

        for (int j = 0; j < k; j++) {
            cin >> rooms[i][j];
        }
    }

    Solution sol;

    cout << (sol.canVisitAllRooms(rooms) ? "true" : "false") << endl;

    return 0;
}