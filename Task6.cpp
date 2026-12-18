#include <iostream>
using namespace std;

int loop = 0;
int moves = 0;

void hanoi(int n, char a, char b, char c) {
    loop++;

    if (n == 0)
        return;

    hanoi(n - 1, a, c, b);

    cout << "Disk " << n << ": " 
         << a << " -> " << c << endl;

    moves++;

    hanoi(n - 1, b, a, c);
}

int main() {
    int n;

    if (!(cin >> n) || n < 0 || n > 15) {
        cout << "error" << endl;
        return 0;
    }

    hanoi(n, 'A', 'B', 'C');

    cout << "Moves: " << moves << endl;
    cout << "loop: " << loop << endl;

    return 0;
}