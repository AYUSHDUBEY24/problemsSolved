class Solution {
public:
    int divide(int a, int b) {
        if (a == -2147483648 && b == -1) return 2147483647;
        
        bool s = (a < 0) ^ (b < 0);
        long x = a < 0 ? -(long)a : (long)a;
        long y = b < 0 ? -(long)b : (long)b;
        long r = 0;
        
        while (x >= y) {
            long t = y, m = 1;
            while (x >= (t << 1)) {
                t <<= 1;
                m <<= 1;
            }
            x -= t;
            r += m;
        }
        
        return s ? -r : r;
    }
};
