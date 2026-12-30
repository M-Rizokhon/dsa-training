#include <vector>
#include <string>
using namespace std;

/*
chars = ["a","b","b","b","b","b","b","b","b","b","b","b","b"]
   
curr = 'b'
count = 12
   


*/

// Time: O(n)
// Space: O(logn) because of to_string() but close to O(1) in practice
class Solution {
public:
    int compress(vector<char>& chars) {
        char curr;
        int count = 0;
        
        int res = 0;
        int i = 0, j = 0;

        while (i < chars.size()) {
            char c = chars[i];
            if (count == 0) {
                curr = c;
                count++;
                i++;
                continue;
            } 


            if (curr == c) {
                count++;
                i++;
            } else {
                chars[j++] = curr;
                res++;

                if (count > 1) {
                    for (char c: to_string(count)) { 
                        chars[j++] = c;
                        res++;
                    }
                }

                count = 0;
            }
        }

        if (count > 0) {
            chars[j++] = curr;
            res++;

            if (count > 1) {
                for (char c: to_string(count)) { 
                    chars[j++] = c;
                    res++;
                }
            }
        }

        return res;
    }
};