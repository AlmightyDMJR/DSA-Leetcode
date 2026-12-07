
class Solution {
public:
    int solve(int num) {
        int sum = 0;

        while (num != 0) {
            int rem = num % 10;
            sum += rem * rem;
            num /= 10;
        }

        if (sum == 1) return 1;
        if (sum == 4) return 0;

        return solve(sum);
    }

    bool isHappy(int n) {
        return solve(n) == 1;
    }
};
