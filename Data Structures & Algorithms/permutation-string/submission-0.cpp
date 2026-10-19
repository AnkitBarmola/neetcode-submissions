class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;

        vector<int> need(26, 0), win(26, 0);
        for (char c : s1) need[c - 'a']++;

        int k = s1.size();
        for (int right = 0; right < s2.size(); right++) {
            win[s2[right] - 'a']++;                       // character enters
            if (right >= k) win[s2[right - k] - 'a']--;   // character leaves
            if (right >= k - 1 && win == need) return true;   // window is full, compare counts
        }
        return false;
    }
};
