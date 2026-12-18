#include <iostream>
using namespace std;

long long loop = 0;

long long paths(int r, int c) {
    loop++;

    if (r == 1 || c == 1)
        return 1;

    return paths(r - 1, c) + paths(r, c - 1);
}

int main() {
    int r, c;

    if (!(cin >> r >> c) || r < 1 || c < 1 ||
        (long long)r + c > 24) {
        cout << "error" << endl;
        return 0;
    }

    cout << paths(r, c) << endl;
    cout << "loop: " << loop << endl;

    return 0;
}