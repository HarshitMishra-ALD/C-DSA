#include <bits/stdc++.h>
using namespace std;    

int toBinary(int n) {
    if (n == 0) return 0;
    return n % 2 + 10 * toBinary(n / 2);
}

int main() {
    int n;
    cout << "Enter a decimal number: ";
    cin >> n;
    cout << "Binary equivalent: " << toBinary(n) << endl;
    return 0;
}