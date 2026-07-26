/*
Approach:
- If the lengths of the two strings are different, they cannot be anagrams.
- Use a frequency array of size 26 to count occurrences of each lowercase letter.
- Increment the count for each character in the first string and decrement it for each character in the second string.
- If all frequencies are zero at the end, both strings contain the same characters with the same frequencies.

Brute Force:
- Sort both strings and compare them.
- If the sorted strings are identical, they are anagrams.

Time Complexity: O(n)
Space Complexity: O(1)
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {

        if (s.size() != t.size())
            return false;

        vector<int> freq(26, 0);

        for (char c : s)
            freq[c - 'a']++;

        for (char c : t)
            freq[c - 'a']--;

        for (int x : freq) {
            if (x != 0)
                return false;
        }

        return true;
    }
};

int main() {

    string s, t;
    cin >> s >> t;

    Solution sol;

    bool ans = sol.isAnagram(s, t);

    cout << boolalpha << ans << endl;

    return 0;
}