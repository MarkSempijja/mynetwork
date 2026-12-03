#include "netfiles.h"

int server(int port){
    int server_socket;
    int client_socket;
    char buffer1[102];

    struct sockaddr_in serveraddrs;
    server_socket = socket(AF_INET,SOCK_STREAM,0);
    if(server_socket==-1){
        printf("\033[31m Socket Creation failed!!\033[00m");
        return 1;
    }
    memset(&serveraddrs,0,sizeof(serveraddrs));
    serveraddrs.sin_family =AF_INET;
    serveraddrs.sin_port = htons(port);
    serveraddrs.sin_addr.s_addr = htonl(INADDR_LOOPBACK);

    if(bind(server_socket,(struct sockaddr *)&serveraddrs, sizeof(serveraddrs)) == -1){
        printf("\033[31m binding  Creation failed!!\n \033[00m");
        close(server_socket);
        return 1;
     }
     printf("\n Ready !!..");
    if(listen(server_socket,5) ==-1){
        printf("\033[31m listening failed!!\033[00m");
        close(server_socket);
        return 1;
    }
    printf("\n Server is listening at port : %d", port);
    client_socket = accept(server_socket,NULL,NULL);
    if(client_socket==-1){
        printf("Acception failed!!");
        close(server_socket);
        return 1;
    }
    printf("\nClient connected!! on port :%d\n",port);

}