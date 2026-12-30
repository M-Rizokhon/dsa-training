// Time: O(n)
// Space: O(1)
#include <string>
#include <vector>
using namespace std;




class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> freq(26, 0);
        int l = 0, max_freq = 0;
        int n = s.size();

        for (int r = 0; r < n; r++) {
            max_freq = max(max_freq, ++freq[s[r] - 'A']);

            if (r - l + 1 - max_freq > k) {
                freq[s[l] - 'A']--;
                l++;
            }
        }

        return n - l;

    }
};


