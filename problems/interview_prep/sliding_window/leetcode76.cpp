#include <string>
#include <unordered_map>
#include <deque>
#include <limits.h>
using namespace std;


/*
s = "ADOBECODEBANC"
t = "ABC"

min_length = 6
curr_length = 6
curr_str = "BECODEB"
min_str = "ADOBEC"

char_freq = {'A' : 0, 'B' : 1, 'C' : 1}
target = {'A' : 1, 'B' : 1, 'C' : 1}

Time : O(m)
Space : O(m)


*/


class Solution {
public:
    string minWindow(string s, string t) {
        int m = s.length(), n = t.length();
        if (n > m) return "";
        if (n == m) {
            if (t == s) return s;
            else return "";
        }


        deque<char> min_str;
        deque<char> curr_str;
        int min_length = INT_MAX;
        int curr_length = 0;


        // compute the target's char frequencies
        unordered_map<char, int> target;
        for (char c : t) {
            if (target.count(c)) target[c]++;
            else target[c] = 1;
        }


        unordered_map<char, int> char_freq;
        for (int r = 0; r < m; r++) {
            if (char_freq == target) {
                if (curr_length < min_length) {
                    min_length = curr_length;
                    min_str = curr_str;
                }

                if (char_freq.count(curr_str.front())) {
                    char_freq[curr_str[0]]--;
                    curr_str.pop_front();
                    curr_length--;

                    while (!target.count(curr_str.front())) {
                        curr_str.pop_front();
                        curr_length--;
                    }
                } else {
                    while (!target.count(curr_str.front())) {
                        curr_str.pop_front();
                        curr_length--;
                    }

                    char_freq[curr_str.front()]--;
                    curr_str.pop_front();
                    curr_length--;                    
                }
                
                continue;
            }

            char c = s[r];
            curr_str.push_back(c);
            curr_length++;
            if (target.count(c)) {
                if (char_freq.count(c)) char_freq[c]++;
                else char_freq[c] = 1;

                if (char_freq[c] > target[c]) {
                    if (c == curr_str.front()) {
                        curr_str.pop_front();
                        curr_length--;
                        
                        while (!char_freq.count(curr_str.front())) {
                            curr_str.pop_front();
                            curr_length--;
                        }
                        char_freq[c]--;

                    }
                }
            }
        }

        string res = "";
        while (!min_str.empty()) {
            res += min_str.front();
            min_str.pop_front();
        }

        return res;
    }
};

