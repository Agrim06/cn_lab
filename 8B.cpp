#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, size, rate, tokens = 0, packet;

    cout << "Enter bucket size and token rate: ";
    cin >> size >> rate;
    cout << "Enter number of packets: ";
    cin >> n;

    for(int i = 0; i < n; i++) {
        tokens = min(size, tokens + rate);

        cout << "Enter packet size: ";
        cin >> packet;

        if(packet <= tokens) {
            tokens -= packet;
            cout << "Packet sent\n";
        } else {
            cout << "Packet dropped\n";
        }

        cout << "Remaining tokens: " << tokens << endl;
    }

    return 0;
}
