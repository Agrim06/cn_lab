#include <bits/stdc++.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <unistd.h>
using namespace std;

int main() {
    int s = socket(AF_INET, SOCK_DGRAM, 0);
    sockaddr_in addr{}, client{};
    addr.sin_family = AF_INET;
    addr.sin_port = htons(8080);
    addr.sin_addr.s_addr = INADDR_ANY;

    bind(s, (sockaddr*)&addr, sizeof(addr));

    char buffer[1024];
    socklen_t len = sizeof(client);

    // Receive initial message to learn the client's address.
    recvfrom(s, buffer, sizeof(buffer), 0,
             (sockaddr*)&client, &len);

    buffer[1023] = '\0';
    cout << "Client says: " << buffer << endl;

    cout << "Client connected\n";
    cout << "Enter messages (exit to stop):\n";

    while(true) {
        string msg;
        getline(cin, msg);

        sendto(s, msg.c_str(), msg.size()+1, 0,
               (sockaddr*)&client, len);

        if(msg == "exit") break;
    }

    close(s);
    return 0;
}
