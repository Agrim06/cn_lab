#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, size, rate, bucket = 0, packet;

    cout << "Enter bucket size and output rate: ";
    cin >> size >> rate;
    cout << "Enter number of packets: ";
    cin >> n;

    for(int i = 0; i < n; i++) {
        cout << "Enter packet size: ";
        cin >> packet;

        if(bucket + packet <= size) {
            bucket += packet;
            cout << "Packet accepted\n";
        } else {
            cout << "Packet dropped\n";
        }

        int sent = min(bucket, rate);
        bucket -= sent;
        cout << "Sent: " << sent
             << " Remaining: " << bucket << endl;
    }

    while(bucket > 0) {
        int sent = min(bucket, rate);
        bucket -= sent;
        cout << "Sent: " << sent
             << " Remaining: " << bucket << endl;
    }

    return 0;
}
