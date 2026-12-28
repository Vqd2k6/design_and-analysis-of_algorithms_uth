#include <iostream>
using namespace std;



long long a_recursive(int n) {
    if (n < 0) {
        cout << "Loi: n phai >= 0\n";
        return -1;
    }
    if (n == 0) return 1;
    if (n == 1) return 6;
    return 6LL * a_recursive(n - 1) - 9LL * a_recursive(n - 2);
}

int main() {
    int tests[] = { 0, 1, 2, 3, 4, 5, 10, 15,16,17,20,35 };

    for (int n : tests) {
        cout << "n = " << n << " -> " << a_recursive(n) << "\n";
    }

    // n = -1
    cout << "n = -1 -> ";
    a_recursive(-1);

    return 0;
}