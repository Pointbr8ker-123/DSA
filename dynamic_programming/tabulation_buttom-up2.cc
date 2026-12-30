#include <iostream>

int fibDp(int n) {
    int curr;
    int prev { 1 };
    int prev_prev { 0 };

    for (int i { 2 }; i <= n; ++i) {
        curr = prev + prev_prev;
        prev_prev = prev;
        prev = curr;
    }

    return curr;
}

int main() {
    std::cout << fibDp(5) << '\n';

    return 0;
}