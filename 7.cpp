#include <bits/stdc++.h>
using namespace std;

long long power(long long a, long long b, long long n) {
    long long res = 1;
    while(b) {
        if(b % 2) res = res * a % n;
        a = a * a % n;
        b /= 2;
    }
    return res;
}

int main() {
    int p = 3, q = 11;
    int n = p * q, phi = (p-1) * (q-1);
    int e = 3, d = 7;

    int msg;
    cout << "Enter message (number less than " << n << "): ";
    cin >> msg;

    if(msg < 0 || msg >= n) {
        cout << "Invalid message\n";
        return 0;
    }

    int encrypted = power(msg, e, n);
    int decrypted = power(encrypted, d, n);

    cout << "Encrypted message: " << encrypted << endl;
    cout << "Decrypted message: " << decrypted << endl;
    return 0;
}
