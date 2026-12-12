#include <bits/stdc++.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>
using namespace std;

int main() {
    int s = socket(AF_INET, SOCK_DGRAM, 0);
    sockaddr_in server{};
    server.sin_family = AF_INET;
    server.sin_port = htons(8080);
    inet_pton(AF_INET, "127.0.0.1", &server.sin_addr);

    string msg = "Hello";
    sendto(s, msg.c_str(), msg.size()+1, 0,
           (sockaddr*)&server, sizeof(server));

    char buffer[1024];
    socklen_t len = sizeof(server);

    while(true) {
        int n = recvfrom(s, buffer, sizeof(buffer)-1, 0,
                         (sockaddr*)&server, &len);
        if(n <= 0) continue;
        buffer[n] = '\0';

        cout << "Server: " << buffer << endl;
        if(string(buffer) == "exit") break;
    }

    close(s);
    return 0;
}
