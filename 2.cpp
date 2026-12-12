#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, a[100];
    cout << "Enter number of frames: ";
    cin >> n;

    cout << "Enter frame numbers: ";
    for(int i = 0; i < n; i++) cin >> a[i];

    for(int i = 0; i < n-1; i++)
        for(int j = 0; j < n-i-1; j++)
            if(a[j] > a[j+1])
                swap(a[j], a[j+1]);

    cout << "Sorted frames: ";
    for(int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
    return 0;
}
