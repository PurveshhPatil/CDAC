#include <iostream>
using namespace std;

void findMinMax(int a, int b, int c, int &minVal, int &maxVal) {
    minVal = a;
    maxVal = a;

    if (b < minVal) minVal = b;
    if (c < minVal) minVal = c;
    if (b > maxVal) maxVal = b;
    if (c > maxVal) maxVal = c;
}

int main() {
    int lo, hi;
    findMinMax(10, 5, 20, lo, hi);
    cout << "Min: " << lo << endl;
    cout << "Max: " << hi << endl;

    return 0;
}