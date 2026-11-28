#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <netdb.h>
#include <netinet/in.h>
#include <arpa/inet.h>

int get_ip(const char *host, char *ip) {
    struct hostent *h;

    if ((h = gethostbyname(host)) == NULL) {
        herror("gethostbyname()");
        return -1;
    }

    strcpy(ip, inet_ntoa(*((struct in_addr *) h->h_addr)));
    return 0;
}

int main(int argc, char *argv[]) {
    char ip[64];

    if (argc != 2) {
        fprintf(stderr, "Usage: %s <hostname>\n", argv[0]);
        exit(-1);
    }

    if (get_ip(argv[1], ip) != 0) {
        printf("Erro: não foi possível resolver o host\n");
        exit(-1);
    }

    printf("IP no main: %s\n", ip);
    return 0;
}