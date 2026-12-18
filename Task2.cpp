#include <iostream>
using namespace std;

int calls=0;
int Callsss=0;

bool readArr(int arrays[], int n, int i) {
    Callsss++;

    if (i == n)
        return true;

    if (!(cin >> arrays[i]))
        return false;

    return readArr(arrays, n, i + 1);
}

int maxfind(int arrays[], int n) {
    calls++;

    if (n == 1)
        return arrays[0];

    int q = maxfind(arrays, n - 1);

    if (arrays[n - 1] > q)
        return arrays[n - 1];

    return q;
}

int main() {
    int n, arrays[1000];

    if (!(cin >> n) || n < 1 || n > 1000) {
        cout << "error" << endl;
        return 0;
    }

    if (!readArr(arrays, n, 0)) {
        cout << "error" << endl;
        return 0;
    }

    cout << "Maximum: " << maxfind(arrays, n) << endl;
    cout << "Calls: " << calls << endl;
    cout << "Input calls: " << Callsss << endl;

    return 0;
}