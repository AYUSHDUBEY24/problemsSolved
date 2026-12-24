class Solution {
public:
    int pivotInteger(int n) {
        int t = n * (n + 1) / 2;
        int l = 1, r = n;
        
        while (l <= r) {
            int m = l + (r - l) / 2;
            int s = m * m;
            
            if (s == t) {
                return m;
            } else if (s < t) {
                l = m + 1;
            } else {
                r = m - 1;
            }
        }
        
        return -1;
    }
};
