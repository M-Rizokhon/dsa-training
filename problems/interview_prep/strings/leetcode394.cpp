#include <string>
#include <stack>
#include <algorithm>
using namespace std;


/*
Lets think: I think it's better to work inside out kinda, I don't know exactly how, but 
somehow. 
Lets define two cases:
    Case 1: if string s contains only english characters (no []), simply return it.
    Case 2: otherwise, sort of repeatedly call decodeString() on that portion inside [],
    then continue with the rest



Maybe use stack:



Input: s = "3[a]2[bc]"
Output: "aaabcbc"

stack = {}
curr_count = 0
curr_str = ""




Input: s = "3[a2[c]]"
Output: "accaccacc"

stack = {3}
curr_count = 0
curr_str = ""


Input: s = "2[abc]3[cd]ef"
Output: "abcabccdcdcdef"



st = {a, a, a, 2, [, b, c }

*/



// Time: O(d * L), d is the nesting depth
// Space: O(L), where L is the length of the output
class Solution {
public:
    string decodeString(string s) {
        stack<char> st;
        int curr_count = 0;
        string curr_str;

        for (int i; i < s.length(); i++) {
            if (s[i] != ']') {
                st.push(s[i]);
                continue;
            }

            // get the string portion
            while (st.top() != '[') {
                curr_str += st.top();
                st.pop();
            }
            st.pop();   // pop '['
            reverse(curr_str.begin(), curr_str.end());


            // get the number/count portion
            int place = 1;
            while (!st.empty() && st.top() >= '0' && st.top() <= '9') {
                curr_count += (st.top() - '0') * place;
                place *= 10;
                st.pop();
            }


            // decode the chunk of the string
            // and push it to the stack
            for (int i = 0; i < curr_count; i++) {
                for (char c: curr_str) {
                    st.push(c);
                }                
            }

            curr_count = 0;
            curr_str = "";
        }

        string res;
        while (!st.empty()) {
            res += st.top();
            st.pop();
        }

        reverse(res.begin(), res.end());
        return res;
    }
};