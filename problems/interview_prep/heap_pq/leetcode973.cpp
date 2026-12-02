#include <algorithm>
#include <vector>
#include <queue>
using namespace std;


/*
Another idea: Use priority queue.
What if we keep Max Heap (PQ) which uses the Euclidian distance^2 as the key, and 
Euclidian coords as values.  
We keep PQ of size k, and whenever PQ has size > k, we pop(), which removes the biggest
element. Biggest element corresponds to the farthest point, so, no need to keep it.
Time: O(nlogk); Space: O(k)

*/



// Sorting based implementation
// Time: O(nlogn); Space: O(n)
// class Solution {
// public:
//     vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
//         vector<pair<int, vector<int>>> dis2_to_points;

//         for (auto& point: points) {
//             int x = point[0], y = point[1];
//             int dis2 = x * x + y * y;
//             dis2_to_points.push_back({dis2, point});
//         }

//         sort(dis2_to_points.begin(), dis2_to_points.end());

//         vector<vector<int>> res(k);
//         for (int i = 0; i < k; i++) {
//             res[i] = dis2_to_points[i].second;
//         }

//         return res;
//     }
// };





// Max Heap based implementation
// Time: O(nlogk); Space: O(k)
class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int, vector<int>>> pq;

        for (auto& point: points) {    // O(nlogk)
            int x = point[0], y = point[1];
            int dis2 = x * x + y * y;
            pq.push({dis2, point});
            if (pq.size() > k) pq.pop();
        }

        vector<vector<int>> res;
        while (!pq.empty()) {      // O(klogk) <= O(nlogk)
            res.push_back(pq.top().second);
            pq.pop();
        }

        return res;
    }
};








// quickselect implementation
// O(n) average time, O(1) space
// class Solution {
// public:
//     vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
//         nth_element(points.begin(), points.begin() + k, points.end(),
//             [](const vector<int>& a, const vector<int>& b) {
//                 return a[0]*a[0] + a[1]*a[1] < b[0]*b[0] + b[1]*b[1];
//             });
//         points.resize(k);
//         return points;
//     }
// };


