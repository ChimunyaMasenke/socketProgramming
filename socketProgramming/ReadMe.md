//
//  ReadMe.md
//  socketProgramming
//
//  Created by Nchimunya Masenke on 26/02/2026.
//


 Theoretical Foundation
 
 Sockets are standardized interfaces that facilitate communication between processes, whether they run on the same machine or across a network. Originating from the Berkeley Sockets API and standardized by POSIX, they support key protocols like TCP (Transmission Control Protocol) and UDP (User Datagram Protocol). TCP ensures reliable, ordered data delivery through features like handshakes and retransmissions, making it suitable for applications such as web browsers and email clients where accuracy is paramount. Conversely, UDP prioritizes speed, sending data as individual packets without delivery guarantees, which benefits real-time applications like video streaming or gaming. A socket serves as a communication endpoint, uniquely identified by an IP address (indicating the host) and a port number (specifying the process or service), enabling precise data routing in client-server or peer-to-peer setups. Key functions include socket() to create a socket, bind() to assign it an address, listen() and accept() for servers to manage connections, and connect() for clients to establish them. In Red Hat Enterprise Linux (RHEL) 9, sockets leverage the kernel’s networking stack, optimized for performance and security, making them vital for building and managing networked applications.
 

Explanation: The server creates a TCP socket (SOCK_STREAM), binds to port 8080, listens for up to 3 connections, and accepts a client. The client connects to 127.0.0.1:8080, sends “Hello!”, and receives the echo. Output includes “Received: Hello!” (server) and “Echo: Hello!” (client). This demonstrates TCP’s reliability, a feature RHEL 9 enhances with its robust networking stack.
