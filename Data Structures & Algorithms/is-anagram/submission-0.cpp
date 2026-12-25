class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.length();
        int m = t.length();

        if (n != m) {
            return false;
        }

        unordered_map<char, int> charcount;

        for (auto c : s) {
            charcount[c]++;
        }

        for (auto c : t) {
            if (charcount.find(c) == charcount.end()) {
                return false;
            }

            charcount[c]--;

            if (charcount[c] < 0) {
                return false;
            }
        }

        return true;
    }
};
