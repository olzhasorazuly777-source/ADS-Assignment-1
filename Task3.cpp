#include <iostream>
using namespace std;

int loop1 = 0;
int loop2 = 0;

long long mod1(int a, int b, int c) {
    loop1++;

    if (b == 0)
        return 1 % c;

    return a * mod1(a, b - 1, c) % c;
}

long long mod2(int a, int b, int c) {
    loop2++;

    if (b == 0)
        return 1 % c;

    long long p = mod2(a, b / 2, c);

    p = p * p % c;

    if (b % 2 != 0)
        p = p * a % c;

    return p;
}

int main() {
    int a, b, c;

    if (!(cin >> a >> b >> c) || b < 0 || c <= 0) {
        cout << "error" << endl;
        return 0;
    }

    a %= c;
    if (a < 0)
        a += c;

    long long result = mod2(a, b, c);

    if (b <= 1000)
        mod1(a, b, c);

    cout << result << endl;
    cout << "loop1: " << loop1 << endl;
    cout << "loop2: " << loop2 << endl;

    return 0;
}