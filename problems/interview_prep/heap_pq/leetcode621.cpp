#include <queue>
#include <vector>
using namespace std;


/*
tasks = ["A","A","A","B","B","B"]
n = 2
result -> A, B, idle, A, B, idle, A, B


tasks = ["A","C","A","B","D","B"]
n = 1
result -> A, B, C, D, A, B


So, cycle size must be related to n.


tasks = [A, A, A, B, B, B, C, D]
n = 3

result -> A, B, C, A, B, D, A, B
result -> A, B, C, D, A, B, idle, idle, A, B




Idea:
- Count frequencies.
- Use PQ to 






*/


class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        
    }
};