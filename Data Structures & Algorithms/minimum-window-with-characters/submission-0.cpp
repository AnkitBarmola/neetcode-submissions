class Solution {
public:
    string minWindow(string s, string t) {
        int need[256] = {0};
        for (char c : t) need[c]++;

        int l = 0, count = 0, start = 0, best = INT_MAX;

        for (int r = 0; r < s.size(); r++) {
            if (need[s[r]]-- > 0) count++;        // useful char

            while (count == t.size()) {           // valid: shrink
                if (r - l + 1 < best) {
                    best = r - l + 1;
                    start = l;
                }
                if (++need[s[l++]] > 0) count--;  // lost a required char
            }
        }
        return best == INT_MAX ? "" : s.substr(start, best);
    }
};
