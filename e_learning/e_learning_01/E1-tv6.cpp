
#include <chrono>
#include <cstdint>
#include <iostream>
#include <limits>

using namespace std;

bool a_iterative(int n, uint64_t& result) {
    if (n < 0) {
        cout << "Loi: n phai >= 0\n";
        return false;
    }
    if (n == 0) {
        result = 1;
        return true;
    }
    if (n == 1) {
        result = 6;
        return true;
    }

    constexpr uint64_t MAX = numeric_limits<uint64_t>::max();
    uint64_t prev = 1;  // a_{i-2}
    uint64_t curr = 6;  // a_{i-1}

    for (int i = 2; i <= n; ++i) {
        if (curr > MAX / 2 || prev > MAX / 3) return false;
        uint64_t t1 = 2 * curr;
        uint64_t t2 = 3 * prev;
        if (t1 < t2 || (t1 - t2) > MAX / 3) return false;

        uint64_t next = 3 * (t1 - t2);
        prev = curr;
        curr = next;
    }

    result = curr;
    return true;
}

int main() {
    // Bo test chuan khop TV5 + them n = 36, 37, 38 de minh hoa toc do & tran so
    int tests[] = { 0, 1, 2, 3, 4, 5, 10, 15, 16, 17, 20, 35, 36, 37, 38 };

    for (int n : tests) {
        uint64_t val = 0;
        const auto t0 = chrono::steady_clock::now();
        const bool ok = a_iterative(n, val);
        const auto t1 = chrono::steady_clock::now();
        const auto ns =
            chrono::duration_cast<chrono::nanoseconds>(t1 - t0).count();

        cout << "n = " << n << " -> ";
        if (ok) {
            cout << val << "  (" << ns << " ns)";
            if (n == 17) cout << "  [tran int32]";
            if (n == 36) cout << "  [6*a_35 tran int64 trung gian]";
            if (n == 37) cout << "  [tran int64, OK voi uint64]";
        } else {
            cout << "TRAN uint64_t";
        }
        cout << "\n";
    }

    // Kiem tra n < 0
    cout << "n = -1 -> ";
    uint64_t dummy = 0;
    a_iterative(-1, dummy);

    return 0;
}