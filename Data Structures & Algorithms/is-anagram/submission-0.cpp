class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }
        map freq_s = map<char, int>();
        map freq_t = map<char, int>();
        for (char c : s) {
            if (freq_s.find(c) == freq_s.end()) {
                freq_s[c] = 1;
            } else {
                freq_s[c] += 1;
            }
        }

        for (char c : t) {
            if (freq_t.find(c) == freq_t.end()) {
                freq_t[c] = 1;
            } else {
                freq_t[c] += 1;
            }
        }

        for (auto it = freq_s.begin(); it != freq_s.end(); ++it) {
            auto in_t = freq_t.find(it->first);
            if (in_t == freq_t.end()) {
                return false;
            }
            if (it->second != in_t->second) {
                return false;
            }
        }

        return true;
    }
};
