/*
Approach:
- Store frequency of s1.
- Maintain a sliding window of size s1.length() in s2.
- Add incoming character and remove outgoing character.
- Compare both frequency arrays after each slide.
- If they match, return true.

Brute Force:
- Check every substring of size s1.length().
- Build its frequency array and compare with s1.

Time Complexity: O(n)
Space Complexity: O(1)
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;

        vector<int> need(26, 0), window(26, 0);

        for (char c : s1)
            need[c - 'a']++;

        int k = s1.size();

        for (int i = 0; i < k; i++)
            window[s2[i] - 'a']++;

        if (need == window)
            return true;

        for (int i = k; i < s2.size(); i++) {
            window[s2[i] - 'a']++;          // add new char
            window[s2[i - k] - 'a']--;      // remove old char

            if (need == window)
                return true;
        }

        return false;
    }
};

int main(){
    string s1,s2;

    cin>>s1>>s2;

    Solution sol;

    bool ans = sol.checkInclusion(s1,s2);

    cout << ans;

    return 0;
}