#include <iostream>
using namespace std;

int absolute(int n) {
    return (n < 0) ? -n : n;
}

int clamp(int val, int lo, int hi) {
    return (val < lo) ? lo : (val > hi) ? hi : val;
}

int main() {
    int vals[] = {-15, 0, 25, -3};
    int lo[] = {-10, -10, -10, 0};
    int hi[] = {10, 10, 10, 5};

    cout << "val lo hi absolute clamp\n";

    for (int i = 0; i < 4; i++) {
        cout << vals[i] << "   "
             << lo[i] << "   "
             << hi[i] << "   "
             << absolute(vals[i]) << "        "
             << clamp(vals[i], lo[i], hi[i]) << endl;
    }

    return 0;
}