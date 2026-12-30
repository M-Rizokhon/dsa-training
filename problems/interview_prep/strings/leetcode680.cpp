#include <string>
using namespace std;


// Time: O(n)
// Space: O(1)
class Solution {
public:
    bool isPalindrome(const string& s, int l, int r) {
        while (l < r) {
            if (s[l] != s[r]) 
                return false;
            l++;
            r--;
        }

        return true;
    }

    bool validPalindrome(string s) {
        int l = 0, r = s.length() - 1;

        while (l < r && s[l] == s[r]) {
            l++;
            r--;
        }

        return isPalindrome(s, l + 1, r) || isPalindrome(s, l, r - 1);
    }
};