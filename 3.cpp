#include <bits/stdc++.h>
using namespace std;

int main() {
    string data, crc = "10001000000100001";

    cout << "Enter data bits: ";
    cin >> data;

    string temp = data + "0000000000000000";

    for(int i = 0; i < (int)data.size(); i++) {
        if(temp[i] == '1')
            for(int j = 0; j < 17; j++)
                temp[i+j] = (temp[i+j] == crc[j]) ? '0' : '1';
    }

    string rem = temp.substr(data.size(), 16);
    cout << "CRC: " << rem << endl;
    cout << "Transmitted data: " << data + rem << endl;
    return 0;
}
