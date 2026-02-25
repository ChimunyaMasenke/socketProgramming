//
//  main.c
//  socketProgramming
//
//  Created by Nchimunya Masenke on 26/02/2026.
//

#include <stdio.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <unistd.h>
#include <string.h>

#define PORT 8080

int main(void){
    int server_fd, new_socket;
    struct sockaddr_in address;
    int addrlen = sizeof(address);
    char buffer[1024] = {0};
    
    server_fd = socket(AF_INET, SOCK_STREAM, 0);
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = INADDR_ANY;
    address.sin_port = htons(PORT);
    
    bind(server_fd, (struct sockaddr*)&address, sizeof(address));
    listen(server_fd, 3);
    new_socket = accept(server_fd, (struct sockaddr*)&address, (socklen_t*)&address);
    read(new_socket, buffer, 1024);
    printf("Recieved: %s\n", buffer);
    send(new_socket, buffer, strlen(buffer), 0);
    close(new_socket);
    close(server_fd);
    return 0;
}
