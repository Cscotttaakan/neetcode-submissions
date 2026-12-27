class Solution {
public:
    bool checkInclusion(const string& s1, const string& s2) {
        if (s1.size() > s2.size()) return false;

        std::array<int, 26> need{}, window{};
        const size_t m = s1.size();

        // First window: the first m characters of s2.
        for (size_t i = 0; i < m; ++i) {
            ++need[s1[i] - 'a'];
            ++window[s2[i] - 'a'];
        }
        if (need == window) return true;

        // Slide: add the entering character, remove the leaving one, then check.
        for (size_t i = m; i < s2.size(); ++i) {
            ++window[s2[i] - 'a'];
            --window[s2[i - m] - 'a'];
            if (need == window) return true;
        }
        return false;
    }
};