#include <bits/stdc++.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <unistd.h>
using namespace std;

int main() {
    int s = socket(AF_INET, SOCK_STREAM, 0);
    sockaddr_in addr{};
    addr.sin_family = AF_INET;
    addr.sin_port = htons(8080);
    addr.sin_addr.s_addr = INADDR_ANY;

    bind(s, (sockaddr*)&addr, sizeof(addr));
    listen(s, 5);

    cout << "Server waiting...\n";
    int c = accept(s, NULL, NULL);

    char file[100] = {};
    recv(c, file, sizeof(file), 0);

    ifstream f(file);
    if(!f) {
        string msg = "File not found\n";
        send(c, msg.c_str(), msg.size(), 0);
    } else {
        char buffer[1024];
        while(f.read(buffer, sizeof(buffer)) || f.gcount() > 0)
            send(c, buffer, f.gcount(), 0);
    }

    cout << "File transfer completed\n";
    close(c);
    close(s);
    return 0;
}
