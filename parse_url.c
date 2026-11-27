#include <stdio.h>

struct url {
    char user[256];
    char pass[256];
    char host[256];
    char path[256];
};

int parse_url(const char *input, struct url *u) {
    char user_i[256];
    char pass_i[256];
    char host_i[256];
    char path_i[256];
    int inx = 0;

    // ftp://
    if (!strncmp(input, "ftp://", 5)) {
        inx = 6;
    }

    // procurar pelo primeira @
    char *p = strchr(input, '@');

    return -1;
}