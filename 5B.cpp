#include <bits/stdc++.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>
using namespace std;

int main() {
    int s = socket(AF_INET, SOCK_STREAM, 0);
    sockaddr_in addr{};
    addr.sin_family = AF_INET;
    addr.sin_port = htons(8080);
    inet_pton(AF_INET, "127.0.0.1", &addr.sin_addr);

    connect(s, (sockaddr*)&addr, sizeof(addr));

    string file;
    cout << "Enter filename: ";
    cin >> file;
    send(s, file.c_str(), file.size()+1, 0);

    char buffer[1024];
    int n;
    cout << "File contents:\n";
    while((n = recv(s, buffer, sizeof(buffer), 0)) > 0)
        cout.write(buffer, n);

    close(s);
    return 0;
}
