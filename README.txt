COMPUTER NETWORKS LAB - C++ PROGRAMS

Files are labelled by experiment number:
2.cpp - Frame Sorting
3.cpp - CRC-CCITT (16-bit)
4.cpp - Bellman-Ford
5A.cpp / 5B.cpp - TCP File Transfer (Server / Client)
6A.cpp / 6B.cpp - UDP Messaging (Server / Client)
7.cpp - RSA Encryption and Decryption
8A.cpp - Leaky Bucket
8B.cpp - Token Bucket
9.cpp - RED Congestion Control
10.tcl - NS-2 Simulation (3-node UDP/CBR drop)
11.tcl - NS-2 Simulation (6-node Ping & UDP/CBR)

Compile ordinary programs:
    g++ filename.cpp -o output
    ./output

For TCP and UDP:
    g++ 5A.cpp -o server
    g++ 5B.cpp -o client

    g++ 6A.cpp -o udp_server
    g++ 6B.cpp -o udp_client

Run the server in one terminal and the client in another.
These socket programs use Linux/Ubuntu/WSL socket headers and APIs.

Notes:
- Bellman-Ford expects vertices numbered 0 to n-1 and directed edges.
- RSA is a small educational demonstration, not secure real-world RSA.
- RED uses a simplified average-queue model for lab demonstration.
