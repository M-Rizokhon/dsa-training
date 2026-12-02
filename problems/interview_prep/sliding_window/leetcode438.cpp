// Time: O(n), n=len(s)
// Space: O(1)


#include <vector>
#include <string>
using namespace std;

// my original solution
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        if (p.length() > s.length()) return {};
        vector<int> res;

        vector<char> target_freq(26, 0);
        for (char& c: p) {
            target_freq[c - 'a']++;
        }

        vector<char> char_freq(26, 0);
        for (int i = 0; i < p.length(); i++) {
            char_freq[s[i] - 'a']++;
        }

        if (char_freq == target_freq) 
            res.push_back(0);
        
        int m = p.size();
        for (int i = 1; i + m - 1 < s.size(); i++) {
            char_freq[s[i - 1] - 'a']--;
            char_freq[s[i + m - 1] - 'a']++;

            if (char_freq == target_freq)
                res.push_back(i);
        }

        return res;


    }
};






#include <array>
// clean Claude solution, but it uses array not vector, so note that
class Solution_claude {
public:
    vector<int> findAnagrams(string s, string p) {
        int n = s.size(), m = p.size();
        array<int, 26> target{}, window{};
        for (char c : p) target[c - 'a']++;

        vector<int> res;
        for (int i = 0; i < n; i++) {
            window[s[i] - 'a']++;                    // add right edge
            if (i >= m) window[s[i - m] - 'a']--;    // drop left edge
            if (i >= m - 1 && window == target)      // window is full
                res.push_back(i - m + 1);
        }
        return res;
    }
};