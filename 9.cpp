#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, q = 0, mn, mx;
    double avg = 0, p, w = 0.5;

    cout << "Enter min and max thresholds: ";
    cin >> mn >> mx;
    cout << "Enter number of packets: ";
    cin >> n;

    srand(time(0));

    for(int i = 0; i < n; i++) {
        avg = (1-w)*avg + w*q;
        cout << "Average queue: " << avg << endl;

        if(avg < mn) {
            q++;
            cout << "Packet accepted\n";
        } else if(avg >= mx) {
            cout << "Packet dropped\n";
        } else {
            p = (avg-mn)/(mx-mn);
            double r = (double)rand()/RAND_MAX;

            if(r < p)
                cout << "Packet dropped\n";
            else {
                q++;
                cout << "Packet accepted\n";
            }
        }

        cout << "Queue size: " << q << endl;
    }

    return 0;
}
