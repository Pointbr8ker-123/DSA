// Memoization Implementation using Fibonacci as example
#include <iostream>
#include <vector>

int fibDp(int n, std::vector<int>& memo) {
    // Base case
    if (n <= 1) return n;

    if (memo[n] != -1) return memo[n];

    memo[n] = fibDp(n-1, memo) + fibDp(n-2, memo);
    
    return memo[n];
}

int fib(int n) {
    std::vector<int> memo(n+1, -1);
    return fibDp(n, memo);
}

int main() {
    std::cout << fib(11) << '\n';

    return 0;
}