//
//  client.c
//  socketProgramming
//
//  Created by Nchimunya Masenke on 26/02/2026.
//

#include "client.h"
#include <stdio.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <string.h>
#include <unistd.h>

#define PORT 8080

int main(void){
    int sock;
    struct sockaddr_in serv_addr;
    char* message = "Hello!";
    char buffer[1024] = {0};
    
    sock = socket(AF_INET, SOCK_STREAM, 0);
    serv_addr.sin_family = AF_INET;
    serv_addr.sin_port = htons(PORT);
    inet_pton(AF_INET, "127.0.0.1", &serv_addr.sin_addr);
    
    connect(sock, (struct sockaddr*)&serv_addr, sizeof(serv_addr));
    send(sock, message, strlen(message), 0);
    read(sock, buffer, 1024);
    printf("Echo: %s\n", buffer);
    close(sock);
    return 0;
}
