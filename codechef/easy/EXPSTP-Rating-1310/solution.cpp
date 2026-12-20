
class Solution {
public:
    static int compute(int n, int x, int y, int a, int b) {

        // Option 1: Direct Manhattan distance
        int cost1 = abs(x - a) + abs(y - b);

        // Option 2: Move outside the grid
        int d1 = min({x, n + 1 - x, y, n + 1 - y});

        int d2 = min({a, n + 1 - a, b, n + 1 - b});

        int cost2 = d1 + d2;

        return min(cost1, cost2);
    }
};
