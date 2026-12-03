#include "netfiles.h"

int main(){
    int ports;
printf("\n Enter a port to listen fom: ");
scanf("%d" , &ports);
if(ports >80000 || ports <1){
    printf("Enter the right port please!!");
    return 1;
}
server(ports);
    return 0;
}