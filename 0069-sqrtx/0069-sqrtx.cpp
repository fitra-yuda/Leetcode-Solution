class Solution {
public:
    int mySqrt(int x) {
        int left = 0;
        int right = x;
        int result = -1;

        while (left <= right) {
            long long mid = left + (right - left) / 2;

            long long calculate = mid * mid;
            
            if (calculate > x) {
                right = mid - 1;
            } else {
                result = mid;
                left = mid + 1;
            }
        }

        return result;
    }
};