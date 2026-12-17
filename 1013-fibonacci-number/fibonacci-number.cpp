class Solution {
public:
    int solve(int n){
        if(n<=1){
            return n;
        }
        int left = solve(n-1);
        int right = solve(n-2);
        return left+right;
    }
    int fib(int n) {
        return solve(n);
    }
};