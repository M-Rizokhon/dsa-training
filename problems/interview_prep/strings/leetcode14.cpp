#include <string>
#include <vector>
using namespace std;

/*
Input: strs = ["flower","flow","flight"]
Output: "fl"

Idea: Take the first one and walk through each character of it so that all other strings have it.





*/


// Time: O(mn), where m=length of longest common prefix, n = len(strs)
// Space: O(1)
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string res = "";

        for (int i = 0; i < strs[0].length(); i++) {
            for (int j = 1; j < strs.size(); j++) {
                if (strs[j][i] != strs[j - 1][i]) {
                    return res;
                }
            }
            res += strs[0][i];
        }

        return res;
    }
};