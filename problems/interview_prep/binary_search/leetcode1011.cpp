// Time: O(nlogm), n=len(weights), m=range of the search range
// Space: O(1)
#include <vector>
#include <algorithm>
#include <iostream>
using namespace std;

/* 

weights = [1,2,3,4,5,6,7,8,9,10]
days = 5
capacity = 15

num_days = 3
curr_load = 8




*/




class Solution {
    int computeDays(vector<int>& weights, int days, int capacity) {
        int num_days = 0;
        int curr_load = 0;
        for (int w : weights) {
            if (curr_load + w > capacity) {
                num_days++;
                curr_load = 0;
            }

            curr_load += w;
        }

        if (curr_load != 0) num_days++;

        return num_days ;
    }

public:
    int shipWithinDays(vector<int>& weights, int days) {
        int l = *max_element(weights.begin(), weights.end());
        int r = 0;
        for (int w : weights) r += w;

        while (l < r) {
            int curr_cap = (l + r) / 2;
            int num_days = computeDays(weights, days, curr_cap);

            if (num_days <= days) {
                r = curr_cap;
            } else {
                l = curr_cap + 1;
            }
        }

        return l;
    }

};



